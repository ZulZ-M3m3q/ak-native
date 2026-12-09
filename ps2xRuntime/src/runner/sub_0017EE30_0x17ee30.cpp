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

// Function: sub_0017EE30
// Address: 0x17ee30 - 0x17ef3c
void sub_0017EE30_0x17ee30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EE30_0x17ee30");
#endif

    switch (ctx->pc) {
        case 0x17ee7cu: goto label_17ee7c;
        case 0x17ee8cu: goto label_17ee8c;
        case 0x17eed4u: goto label_17eed4;
        case 0x17eee4u: goto label_17eee4;
        case 0x17ef1cu: goto label_17ef1c;
        default: break;
    }

    ctx->pc = 0x17ee30u;

    // 0x17ee30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ee30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ee34: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ee34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17ee38: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17ee38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ee3c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ee3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ee40: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ee40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ee44: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17ee44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17ee48: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17ee48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17ee4c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ee4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ee50: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17ee50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17ee54: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17ee54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17ee58: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17EE58u;
    {
        const bool branch_taken_0x17ee58 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17ee58) {
            ctx->pc = 0x17EE94u;
            goto label_17ee94;
        }
    }
    ctx->pc = 0x17EE60u;
    // 0x17ee60: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ee60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ee64: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17ee64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17ee68: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17ee68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17ee6c: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17ee6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17ee70: 0x240603fe  addiu       $a2, $zero, 0x3FE
    ctx->pc = 0x17ee70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1022));
    // 0x17ee74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EE74u;
    SET_GPR_U32(ctx, 31, 0x17EE7Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EE74u, 0x17EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EE7Cu;
label_17ee7c:
    // 0x17ee7c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ee7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ee80: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17ee80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17ee84: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EE84u;
    SET_GPR_U32(ctx, 31, 0x17EE8Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EE84u, 0x17EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EE8Cu;
label_17ee8c:
    // 0x17ee8c: 0x0  nop
    ctx->pc = 0x17ee8cu;
    // NOP
    // 0x17ee90: 0xd  break       0
    ctx->pc = 0x17ee90u;
    runtime->handleBreak(rdram, ctx);
label_17ee94:
    // 0x17ee94: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ee94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ee98: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x17ee98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17ee9c: 0x8def0048  lw          $t7, 0x48($t7)
    ctx->pc = 0x17ee9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x17eea0: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x17eea0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17eea4: 0x7010  mfhi        $t6
    ctx->pc = 0x17eea4u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x17eea8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x17EEA8u;
    {
        const bool branch_taken_0x17eea8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eea8) {
            ctx->pc = 0x17EEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17EEA8u;
            // 0x17eeac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x17EEB0u;
            goto label_17eeb0;
        }
    }
    ctx->pc = 0x17EEB0u;
label_17eeb0:
    // 0x17eeb0: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x17EEB0u;
    {
        const bool branch_taken_0x17eeb0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eeb0) {
            ctx->pc = 0x17EEECu;
            goto label_17eeec;
        }
    }
    ctx->pc = 0x17EEB8u;
    // 0x17eeb8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17eeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17eebc: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17eebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17eec0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17eec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17eec4: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17eec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17eec8: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x17eec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x17eecc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EECCu;
    SET_GPR_U32(ctx, 31, 0x17EED4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EECCu, 0x17EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EED4u;
label_17eed4:
    // 0x17eed4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17eed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17eed8: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17eed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17eedc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EEDCu;
    SET_GPR_U32(ctx, 31, 0x17EEE4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EEDCu, 0x17EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EEE4u;
label_17eee4:
    // 0x17eee4: 0x0  nop
    ctx->pc = 0x17eee4u;
    // NOP
    // 0x17eee8: 0xd  break       0
    ctx->pc = 0x17eee8u;
    runtime->handleBreak(rdram, ctx);
label_17eeec:
    // 0x17eeec: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17eeecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17eef0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x17eef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17eef4: 0xadcf41a4  sw          $t7, 0x41A4($t6)
    ctx->pc = 0x17eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16804), GPR_U32(ctx, 15));
    // 0x17eef8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17eef8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17eefc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17eefcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ef00: 0xadcf41a8  sw          $t7, 0x41A8($t6)
    ctx->pc = 0x17ef00u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16808), GPR_U32(ctx, 15));
    // 0x17ef04: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ef04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ef08: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17ef08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17ef0c: 0xadcf41ac  sw          $t7, 0x41AC($t6)
    ctx->pc = 0x17ef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16812), GPR_U32(ctx, 15));
    // 0x17ef10: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ef10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ef14: 0xc05f4b5  jal         func_17D2D4
    ctx->pc = 0x17EF14u;
    SET_GPR_U32(ctx, 31, 0x17EF1Cu);
    ctx->pc = 0x17D2D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2D4u, 0x17EF14u, 0x17EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EF1Cu;
label_17ef1c:
    // 0x17ef1c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17ef1cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ef20: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ef20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ef24: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ef24u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ef28: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ef28u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ef2c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ef2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ef30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ef30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ef34: 0x3e00008  jr          $ra
    ctx->pc = 0x17EF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EF3Cu;
}
