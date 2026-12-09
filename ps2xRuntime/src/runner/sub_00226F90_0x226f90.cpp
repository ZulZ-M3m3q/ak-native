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

// Function: sub_00226F90
// Address: 0x226f90 - 0x226fd8
void sub_00226F90_0x226f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226F90_0x226f90");
#endif

    switch (ctx->pc) {
        case 0x226f90u: goto label_226f90;
        case 0x226f94u: goto label_226f94;
        case 0x226f98u: goto label_226f98;
        case 0x226f9cu: goto label_226f9c;
        case 0x226fa0u: goto label_226fa0;
        case 0x226fa4u: goto label_226fa4;
        case 0x226fa8u: goto label_226fa8;
        case 0x226facu: goto label_226fac;
        case 0x226fb0u: goto label_226fb0;
        case 0x226fb4u: goto label_226fb4;
        case 0x226fb8u: goto label_226fb8;
        case 0x226fbcu: goto label_226fbc;
        case 0x226fc0u: goto label_226fc0;
        case 0x226fc4u: goto label_226fc4;
        case 0x226fc8u: goto label_226fc8;
        case 0x226fccu: goto label_226fcc;
        case 0x226fd0u: goto label_226fd0;
        case 0x226fd4u: goto label_226fd4;
        default: break;
    }

    ctx->pc = 0x226f90u;

label_226f90:
    // 0x226f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226f94:
    // 0x226f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226f98:
    // 0x226f98: 0x8c8e001c  lw          $t6, 0x1C($a0)
    ctx->pc = 0x226f98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_226f9c:
    // 0x226f9c: 0x51c0000c  beql        $t6, $zero, . + 4 + (0xC << 2)
label_226fa0:
    if (ctx->pc == 0x226FA0u) {
        ctx->pc = 0x226FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F9Cu;
        // 0x226fa0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226FA4u;
        goto label_226fa4;
    }
    ctx->pc = 0x226F9Cu;
    {
        const bool branch_taken_0x226f9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f9c) {
            ctx->pc = 0x226FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226F9Cu;
            // 0x226fa0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226FD0u;
            goto label_226fd0;
        }
    }
    ctx->pc = 0x226FA4u;
label_226fa4:
    // 0x226fa4: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
label_226fa8:
    if (ctx->pc == 0x226FA8u) {
        ctx->pc = 0x226FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FA4u;
        // 0x226fa8: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226FACu;
        goto label_226fac;
    }
    ctx->pc = 0x226FA4u;
    {
        const bool branch_taken_0x226fa4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x226FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FA4u;
        // 0x226fa8: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226fa4) {
            ctx->pc = 0x226FB0u;
            goto label_226fb0;
        }
    }
    ctx->pc = 0x226FACu;
label_226fac:
    // 0x226fac: 0x8ccd00d0  lw          $t5, 0xD0($a2)
    ctx->pc = 0x226facu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 208)));
label_226fb0:
    // 0x226fb0: 0x50e00003  beql        $a3, $zero, . + 4 + (0x3 << 2)
label_226fb4:
    if (ctx->pc == 0x226FB4u) {
        ctx->pc = 0x226FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FB0u;
        // 0x226fb4: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226FB8u;
        goto label_226fb8;
    }
    ctx->pc = 0x226FB0u;
    {
        const bool branch_taken_0x226fb0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x226fb0) {
            ctx->pc = 0x226FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226FB0u;
            // 0x226fb4: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226FC0u;
            goto label_226fc0;
        }
    }
    ctx->pc = 0x226FB8u;
label_226fb8:
    // 0x226fb8: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x226fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_226fbc:
    // 0x226fbc: 0x8de70000  lw          $a3, 0x0($t7)
    ctx->pc = 0x226fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_226fc0:
    // 0x226fc0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x226fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_226fc4:
    // 0x226fc4: 0x1c0f809  jalr        $t6
label_226fc8:
    if (ctx->pc == 0x226FC8u) {
        ctx->pc = 0x226FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FC4u;
        // 0x226fc8: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226FCCu;
        goto label_226fcc;
    }
    ctx->pc = 0x226FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x226FCCu);
        ctx->pc = 0x226FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FC4u;
        // 0x226fc8: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226FC4u, 0x226FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226FCCu;
label_226fcc:
    // 0x226fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226fd0:
    // 0x226fd0: 0x3e00008  jr          $ra
label_226fd4:
    if (ctx->pc == 0x226FD4u) {
        ctx->pc = 0x226FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FD0u;
        // 0x226fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226FD8u;
        goto label_fallthrough_0x226fd0;
    }
    ctx->pc = 0x226FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226FD0u;
        // 0x226fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226fd0:
    ctx->pc = 0x226FD8u;
}
