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

// Function: sub_00145F10
// Address: 0x145f10 - 0x145f98
void sub_00145F10_0x145f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145F10_0x145f10");
#endif

    switch (ctx->pc) {
        case 0x145f24u: goto label_145f24;
        default: break;
    }

    ctx->pc = 0x145f10u;

    // 0x145f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145f14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x145f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x145f18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x145f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x145f1c: 0xc0517a2  jal         func_145E88
    ctx->pc = 0x145F1Cu;
    SET_GPR_U32(ctx, 31, 0x145F24u);
    ctx->pc = 0x145F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145F1Cu;
    // 0x145f20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E88u, 0x145F1Cu, 0x145F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145F24u;
label_145f24:
    // 0x145f24: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x145F24u;
    {
        const bool branch_taken_0x145f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x145f24) {
            ctx->pc = 0x145F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145F24u;
            // 0x145f28: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145F8Cu;
            goto label_145f8c;
        }
    }
    ctx->pc = 0x145F2Cu;
    // 0x145f2c: 0x8c4e00d4  lw          $t6, 0xD4($v0)
    ctx->pc = 0x145f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x145f30: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x145F30u;
    {
        const bool branch_taken_0x145f30 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x145f30) {
            ctx->pc = 0x145F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145F30u;
            // 0x145f34: 0x8c4d00d8  lw          $t5, 0xD8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145F44u;
            goto label_145f44;
        }
    }
    ctx->pc = 0x145F38u;
    // 0x145f38: 0x8c4f00d8  lw          $t7, 0xD8($v0)
    ctx->pc = 0x145f38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x145f3c: 0xadcf00d8  sw          $t7, 0xD8($t6)
    ctx->pc = 0x145f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 216), GPR_U32(ctx, 15));
    // 0x145f40: 0x8c4d00d8  lw          $t5, 0xD8($v0)
    ctx->pc = 0x145f40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
label_145f44:
    // 0x145f44: 0x55a00001  bnel        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x145F44u;
    {
        const bool branch_taken_0x145f44 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x145f44) {
            ctx->pc = 0x145F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145F44u;
            // 0x145f48: 0xadae00d4  sw          $t6, 0xD4($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 212), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145F4Cu;
            goto label_145f4c;
        }
    }
    ctx->pc = 0x145F4Cu;
label_145f4c:
    // 0x145f4c: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x145f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x145f50: 0x51e20001  beql        $t7, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x145F50u;
    {
        const bool branch_taken_0x145f50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        if (branch_taken_0x145f50) {
            ctx->pc = 0x145F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145F50u;
            // 0x145f54: 0xae0d0064  sw          $t5, 0x64($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145F58u;
            goto label_145f58;
        }
    }
    ctx->pc = 0x145F58u;
label_145f58:
    // 0x145f58: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x145f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x145f5c: 0x55e20004  bnel        $t7, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x145F5Cu;
    {
        const bool branch_taken_0x145f5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        if (branch_taken_0x145f5c) {
            ctx->pc = 0x145F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145F5Cu;
            // 0x145f60: 0xa040011c  sb          $zero, 0x11C($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 284), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145F70u;
            goto label_145f70;
        }
    }
    ctx->pc = 0x145F64u;
    // 0x145f64: 0x8c4f00d4  lw          $t7, 0xD4($v0)
    ctx->pc = 0x145f64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
    // 0x145f68: 0xae0f0068  sw          $t7, 0x68($s0)
    ctx->pc = 0x145f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 15));
    // 0x145f6c: 0xa040011c  sb          $zero, 0x11C($v0)
    ctx->pc = 0x145f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 284), (uint8_t)GPR_U32(ctx, 0));
label_145f70:
    // 0x145f70: 0x8f8f8e74  lw          $t7, -0x718C($gp)
    ctx->pc = 0x145f70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938228)));
    // 0x145f74: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x145f74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x145f78: 0xaf8f8e74  sw          $t7, -0x718C($gp)
    ctx->pc = 0x145f78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938228), GPR_U32(ctx, 15));
    // 0x145f7c: 0x8e0e0060  lw          $t6, 0x60($s0)
    ctx->pc = 0x145f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x145f80: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x145f80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x145f84: 0xae0e0060  sw          $t6, 0x60($s0)
    ctx->pc = 0x145f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 14));
    // 0x145f88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x145f88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_145f8c:
    // 0x145f8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x145f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145f90: 0x3e00008  jr          $ra
    ctx->pc = 0x145F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F90u;
        // 0x145f94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145F98u;
}
