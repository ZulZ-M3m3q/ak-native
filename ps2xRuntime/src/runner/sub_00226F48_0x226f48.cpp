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

// Function: sub_00226F48
// Address: 0x226f48 - 0x226f90
void sub_00226F48_0x226f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226F48_0x226f48");
#endif

    switch (ctx->pc) {
        case 0x226f48u: goto label_226f48;
        case 0x226f4cu: goto label_226f4c;
        case 0x226f50u: goto label_226f50;
        case 0x226f54u: goto label_226f54;
        case 0x226f58u: goto label_226f58;
        case 0x226f5cu: goto label_226f5c;
        case 0x226f60u: goto label_226f60;
        case 0x226f64u: goto label_226f64;
        case 0x226f68u: goto label_226f68;
        case 0x226f6cu: goto label_226f6c;
        case 0x226f70u: goto label_226f70;
        case 0x226f74u: goto label_226f74;
        case 0x226f78u: goto label_226f78;
        case 0x226f7cu: goto label_226f7c;
        case 0x226f80u: goto label_226f80;
        case 0x226f84u: goto label_226f84;
        case 0x226f88u: goto label_226f88;
        case 0x226f8cu: goto label_226f8c;
        default: break;
    }

    ctx->pc = 0x226f48u;

label_226f48:
    // 0x226f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226f4c:
    // 0x226f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226f50:
    // 0x226f50: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x226f50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_226f54:
    // 0x226f54: 0x51c0000c  beql        $t6, $zero, . + 4 + (0xC << 2)
label_226f58:
    if (ctx->pc == 0x226F58u) {
        ctx->pc = 0x226F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F54u;
        // 0x226f58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F5Cu;
        goto label_226f5c;
    }
    ctx->pc = 0x226F54u;
    {
        const bool branch_taken_0x226f54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f54) {
            ctx->pc = 0x226F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226F54u;
            // 0x226f58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226F88u;
            goto label_226f88;
        }
    }
    ctx->pc = 0x226F5Cu;
label_226f5c:
    // 0x226f5c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
label_226f60:
    if (ctx->pc == 0x226F60u) {
        ctx->pc = 0x226F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F5Cu;
        // 0x226f60: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F64u;
        goto label_226f64;
    }
    ctx->pc = 0x226F5Cu;
    {
        const bool branch_taken_0x226f5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x226F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F5Cu;
        // 0x226f60: 0x240dffff  addiu       $t5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226f5c) {
            ctx->pc = 0x226F68u;
            goto label_226f68;
        }
    }
    ctx->pc = 0x226F64u;
label_226f64:
    // 0x226f64: 0x8ccd00d0  lw          $t5, 0xD0($a2)
    ctx->pc = 0x226f64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 208)));
label_226f68:
    // 0x226f68: 0x50e00003  beql        $a3, $zero, . + 4 + (0x3 << 2)
label_226f6c:
    if (ctx->pc == 0x226F6Cu) {
        ctx->pc = 0x226F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F68u;
        // 0x226f6c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F70u;
        goto label_226f70;
    }
    ctx->pc = 0x226F68u;
    {
        const bool branch_taken_0x226f68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x226f68) {
            ctx->pc = 0x226F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226F68u;
            // 0x226f6c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226F78u;
            goto label_226f78;
        }
    }
    ctx->pc = 0x226F70u;
label_226f70:
    // 0x226f70: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x226f70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_226f74:
    // 0x226f74: 0x8de70000  lw          $a3, 0x0($t7)
    ctx->pc = 0x226f74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_226f78:
    // 0x226f78: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x226f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_226f7c:
    // 0x226f7c: 0x1c0f809  jalr        $t6
label_226f80:
    if (ctx->pc == 0x226F80u) {
        ctx->pc = 0x226F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F7Cu;
        // 0x226f80: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F84u;
        goto label_226f84;
    }
    ctx->pc = 0x226F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x226F84u);
        ctx->pc = 0x226F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F7Cu;
        // 0x226f80: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226F7Cu, 0x226F84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226F84u;
label_226f84:
    // 0x226f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226f88:
    // 0x226f88: 0x3e00008  jr          $ra
label_226f8c:
    if (ctx->pc == 0x226F8Cu) {
        ctx->pc = 0x226F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F88u;
        // 0x226f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226F90u;
        goto label_fallthrough_0x226f88;
    }
    ctx->pc = 0x226F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226F88u;
        // 0x226f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226f88:
    ctx->pc = 0x226F90u;
}
