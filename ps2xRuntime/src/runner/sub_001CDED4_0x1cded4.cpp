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

// Function: sub_001CDED4
// Address: 0x1cded4 - 0x1cdfb4
void sub_001CDED4_0x1cded4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDED4_0x1cded4");
#endif

    switch (ctx->pc) {
        case 0x1cdef0u: goto label_1cdef0;
        case 0x1cdf18u: goto label_1cdf18;
        case 0x1cdf34u: goto label_1cdf34;
        case 0x1cdf58u: goto label_1cdf58;
        case 0x1cdf78u: goto label_1cdf78;
        case 0x1cdf88u: goto label_1cdf88;
        default: break;
    }

    ctx->pc = 0x1cded4u;

    // 0x1cded4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cded4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cded8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cded8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cdedc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cdedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cdee0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cdee0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdee4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cdee4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cdee8: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CDEE8u;
    SET_GPR_U32(ctx, 31, 0x1CDEF0u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CDEE8u, 0x1CDEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDEF0u;
label_1cdef0:
    // 0x1cdef0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdef0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdef4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDEF4u;
    {
        const bool branch_taken_0x1cdef4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdef4) {
            ctx->pc = 0x1CDF18u;
            goto label_1cdf18;
        }
    }
    ctx->pc = 0x1CDEFCu;
    // 0x1cdefc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cdefcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cdf00: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cdf00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cdf04: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cdf04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cdf08: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cdf08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cdf0c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cdf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cdf10: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1CDF10u;
    {
        const bool branch_taken_0x1cdf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf10) {
            ctx->pc = 0x1CDF98u;
            goto label_1cdf98;
        }
    }
    ctx->pc = 0x1CDF18u;
label_1cdf18:
    // 0x1cdf18: 0x27cf0008  addiu       $t7, $fp, 0x8
    ctx->pc = 0x1cdf18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x1cdf1c: 0x27ce000c  addiu       $t6, $fp, 0xC
    ctx->pc = 0x1cdf1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1cdf20: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cdf20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cdf24: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cdf24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf28: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1cdf28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf2c: 0xc0737ed  jal         func_1CDFB4
    ctx->pc = 0x1CDF2Cu;
    SET_GPR_U32(ctx, 31, 0x1CDF34u);
    ctx->pc = 0x1CDFB4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDFB4u, 0x1CDF2Cu, 0x1CDF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF34u;
label_1cdf34:
    // 0x1cdf34: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdf34u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf38: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cdf38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cdf3c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cdf3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cdf40: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CDF40u;
    {
        const bool branch_taken_0x1cdf40 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cdf40) {
            ctx->pc = 0x1CDF58u;
            goto label_1cdf58;
        }
    }
    ctx->pc = 0x1CDF48u;
    // 0x1cdf48: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cdf48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cdf4c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cdf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cdf50: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1CDF50u;
    {
        const bool branch_taken_0x1cdf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf50) {
            ctx->pc = 0x1CDF98u;
            goto label_1cdf98;
        }
    }
    ctx->pc = 0x1CDF58u;
label_1cdf58:
    // 0x1cdf58: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cdf58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cdf5c: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cdf5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cdf60: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cdf60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cdf64: 0x2484edb0  addiu       $a0, $a0, -0x1250
    ctx->pc = 0x1cdf64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962608));
    // 0x1cdf68: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cdf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf6c: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1cdf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cdf70: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CDF70u;
    SET_GPR_U32(ctx, 31, 0x1CDF78u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CDF70u, 0x1CDF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF78u;
label_1cdf78:
    // 0x1cdf78: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1cdf78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cdf7c: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1cdf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cdf80: 0xc07482d  jal         func_1D20B4
    ctx->pc = 0x1CDF80u;
    SET_GPR_U32(ctx, 31, 0x1CDF88u);
    ctx->pc = 0x1D20B4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D20B4u, 0x1CDF80u, 0x1CDF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF88u;
label_1cdf88:
    // 0x1cdf88: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdf88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf8c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cdf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cdf90: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cdf90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cdf94: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cdf94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cdf98:
    // 0x1cdf98: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cdf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cdf9c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cdf9cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdfa0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cdfa0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cdfa4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cdfa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cdfa8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cdfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cdfac: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDFB4u;
}
