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

// Function: sub_00249D9C
// Address: 0x249d9c - 0x249ea0
void sub_00249D9C_0x249d9c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249D9C_0x249d9c");
#endif

    switch (ctx->pc) {
        case 0x249dc8u: goto label_249dc8;
        case 0x249de8u: goto label_249de8;
        case 0x249e5cu: goto label_249e5c;
        case 0x249e70u: goto label_249e70;
        case 0x249e88u: goto label_249e88;
        default: break;
    }

    ctx->pc = 0x249d9cu;

    // 0x249d9c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249d9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249da0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249da4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x249da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x249da8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249da8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249dac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249dacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249db0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249db0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249db4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x249db4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x249db8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249db8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249dbc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x249dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x249dc0: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x249dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x249dc4: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x249dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_249dc8:
    // 0x249dc8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249dcc: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249dccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249dd0: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x249dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x249dd4: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x249dd4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x249dd8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x249DD8u;
    {
        const bool branch_taken_0x249dd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x249dd8) {
            ctx->pc = 0x249DE8u;
            goto label_249de8;
        }
    }
    ctx->pc = 0x249DE0u;
    // 0x249de0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x249DE0u;
    {
        const bool branch_taken_0x249de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249de0) {
            ctx->pc = 0x249E5Cu;
            goto label_249e5c;
        }
    }
    ctx->pc = 0x249DE8u;
label_249de8:
    // 0x249de8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249de8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249dec: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x249decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249df0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x249df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249df4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249df4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249df8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x249df8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x249dfc: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249e00: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x249e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249e04: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x249e04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249e08: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249e0c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x249e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x249e10: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x249e10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x249e14: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x249e14u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x249e18: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249e18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249e1c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x249e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249e20: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x249e20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249e24: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249e24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249e28: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x249e28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x249e2c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x249e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249e30: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x249e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249e34: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x249e34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x249e38: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249e38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249e3c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x249e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x249e40: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x249e40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x249e44: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x249e44u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x249e48: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x249e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x249e4c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x249e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x249e50: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x249e50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x249e54: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x249E54u;
    {
        const bool branch_taken_0x249e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249e54) {
            ctx->pc = 0x249DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249dc8;
        }
    }
    ctx->pc = 0x249E5Cu;
label_249e5c:
    // 0x249e5c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249e60: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x249e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x249e64: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x249e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e68: 0xc092815  jal         func_24A054
    ctx->pc = 0x249E68u;
    SET_GPR_U32(ctx, 31, 0x249E70u);
    ctx->pc = 0x24A054u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A054u, 0x249E68u, 0x249E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E70u;
label_249e70:
    // 0x249e70: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249e74: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x249e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249e78: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x249e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249e7c: 0x8de60020  lw          $a2, 0x20($t7)
    ctx->pc = 0x249e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x249e80: 0xc092825  jal         func_24A094
    ctx->pc = 0x249E80u;
    SET_GPR_U32(ctx, 31, 0x249E88u);
    ctx->pc = 0x24A094u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A094u, 0x249E80u, 0x249E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E88u;
label_249e88:
    // 0x249e88: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249e88u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e8c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249e8cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249e90: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x249e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x249e94: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249e94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249e98: 0x3e00008  jr          $ra
    ctx->pc = 0x249E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249EA0u;
}
