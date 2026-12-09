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

// Function: sub_001CE6E4
// Address: 0x1ce6e4 - 0x1ce7a8
void sub_001CE6E4_0x1ce6e4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE6E4_0x1ce6e4");
#endif

    switch (ctx->pc) {
        case 0x1ce6e4u: goto label_1ce6e4;
        case 0x1ce6e8u: goto label_1ce6e8;
        case 0x1ce6ecu: goto label_1ce6ec;
        case 0x1ce6f0u: goto label_1ce6f0;
        case 0x1ce6f4u: goto label_1ce6f4;
        case 0x1ce6f8u: goto label_1ce6f8;
        case 0x1ce6fcu: goto label_1ce6fc;
        case 0x1ce700u: goto label_1ce700;
        case 0x1ce704u: goto label_1ce704;
        case 0x1ce708u: goto label_1ce708;
        case 0x1ce70cu: goto label_1ce70c;
        case 0x1ce710u: goto label_1ce710;
        case 0x1ce714u: goto label_1ce714;
        case 0x1ce718u: goto label_1ce718;
        case 0x1ce71cu: goto label_1ce71c;
        case 0x1ce720u: goto label_1ce720;
        case 0x1ce724u: goto label_1ce724;
        case 0x1ce728u: goto label_1ce728;
        case 0x1ce72cu: goto label_1ce72c;
        case 0x1ce730u: goto label_1ce730;
        case 0x1ce734u: goto label_1ce734;
        case 0x1ce738u: goto label_1ce738;
        case 0x1ce73cu: goto label_1ce73c;
        case 0x1ce740u: goto label_1ce740;
        case 0x1ce744u: goto label_1ce744;
        case 0x1ce748u: goto label_1ce748;
        case 0x1ce74cu: goto label_1ce74c;
        case 0x1ce750u: goto label_1ce750;
        case 0x1ce754u: goto label_1ce754;
        case 0x1ce758u: goto label_1ce758;
        case 0x1ce75cu: goto label_1ce75c;
        case 0x1ce760u: goto label_1ce760;
        case 0x1ce764u: goto label_1ce764;
        case 0x1ce768u: goto label_1ce768;
        case 0x1ce76cu: goto label_1ce76c;
        case 0x1ce770u: goto label_1ce770;
        case 0x1ce774u: goto label_1ce774;
        case 0x1ce778u: goto label_1ce778;
        case 0x1ce77cu: goto label_1ce77c;
        case 0x1ce780u: goto label_1ce780;
        case 0x1ce784u: goto label_1ce784;
        case 0x1ce788u: goto label_1ce788;
        case 0x1ce78cu: goto label_1ce78c;
        case 0x1ce790u: goto label_1ce790;
        case 0x1ce794u: goto label_1ce794;
        case 0x1ce798u: goto label_1ce798;
        case 0x1ce79cu: goto label_1ce79c;
        case 0x1ce7a0u: goto label_1ce7a0;
        case 0x1ce7a4u: goto label_1ce7a4;
        default: break;
    }

    ctx->pc = 0x1ce6e4u;

label_1ce6e4:
    // 0x1ce6e4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce6e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ce6e8:
    // 0x1ce6e8: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ce6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1ce6ec:
    // 0x1ce6ec: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ce6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1ce6f0:
    // 0x1ce6f0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce6f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ce6f4:
    // 0x1ce6f4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ce6f8:
    // 0x1ce6f8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ce6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1ce6fc:
    // 0x1ce6fc: 0x8f8fa3c8  lw          $t7, -0x5C38($gp)
    ctx->pc = 0x1ce6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943688)));
label_1ce700:
    // 0x1ce700: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce704:
    if (ctx->pc == 0x1CE704u) {
        ctx->pc = 0x1CE708u;
        goto label_1ce708;
    }
    ctx->pc = 0x1CE700u;
    {
        const bool branch_taken_0x1ce700 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce700) {
            ctx->pc = 0x1CE724u;
            goto label_1ce724;
        }
    }
    ctx->pc = 0x1CE708u;
label_1ce708:
    // 0x1ce708: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce708u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce70c:
    // 0x1ce70c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce70cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce710:
    // 0x1ce710: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ce710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce714:
    // 0x1ce714: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1ce714u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
label_1ce718:
    // 0x1ce718: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce71c:
    // 0x1ce71c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1ce720:
    if (ctx->pc == 0x1CE720u) {
        ctx->pc = 0x1CE724u;
        goto label_1ce724;
    }
    ctx->pc = 0x1CE71Cu;
    {
        const bool branch_taken_0x1ce71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce71c) {
            ctx->pc = 0x1CE78Cu;
            goto label_1ce78c;
        }
    }
    ctx->pc = 0x1CE724u;
label_1ce724:
    // 0x1ce724: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1ce724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce728:
    // 0x1ce728: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ce728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ce72c:
    // 0x1ce72c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ce72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ce730:
    // 0x1ce730: 0xc073b09  jal         func_1CEC24
label_1ce734:
    if (ctx->pc == 0x1CE734u) {
        ctx->pc = 0x1CE738u;
        goto label_1ce738;
    }
    ctx->pc = 0x1CE730u;
    SET_GPR_U32(ctx, 31, 0x1CE738u);
    ctx->pc = 0x1CEC24u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC24u, 0x1CE730u, 0x1CE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE738u;
label_1ce738:
    // 0x1ce738: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce738u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce73c:
    // 0x1ce73c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ce73cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1ce740:
    // 0x1ce740: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce744:
    // 0x1ce744: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce748:
    if (ctx->pc == 0x1CE748u) {
        ctx->pc = 0x1CE74Cu;
        goto label_1ce74c;
    }
    ctx->pc = 0x1CE744u;
    {
        const bool branch_taken_0x1ce744 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce744) {
            ctx->pc = 0x1CE768u;
            goto label_1ce768;
        }
    }
    ctx->pc = 0x1CE74Cu;
label_1ce74c:
    // 0x1ce74c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce74cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce750:
    // 0x1ce750: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce750u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce754:
    // 0x1ce754: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ce754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce758:
    // 0x1ce758: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1ce758u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1ce75c:
    // 0x1ce75c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce75cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce760:
    // 0x1ce760: 0x1000000a  b           . + 4 + (0xA << 2)
label_1ce764:
    if (ctx->pc == 0x1CE764u) {
        ctx->pc = 0x1CE768u;
        goto label_1ce768;
    }
    ctx->pc = 0x1CE760u;
    {
        const bool branch_taken_0x1ce760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce760) {
            ctx->pc = 0x1CE78Cu;
            goto label_1ce78c;
        }
    }
    ctx->pc = 0x1CE768u;
label_1ce768:
    // 0x1ce768: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce76c:
    // 0x1ce76c: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1ce76cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce770:
    // 0x1ce770: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x1ce770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1ce774:
    // 0x1ce774: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1ce774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1ce778:
    // 0x1ce778: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ce778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ce77c:
    // 0x1ce77c: 0x1e0f809  jalr        $t7
label_1ce780:
    if (ctx->pc == 0x1CE780u) {
        ctx->pc = 0x1CE784u;
        goto label_1ce784;
    }
    ctx->pc = 0x1CE77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CE784u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE77Cu, 0x1CE784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE784u;
label_1ce784:
    // 0x1ce784: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce784u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce788:
    // 0x1ce788: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce788u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce78c:
    // 0x1ce78c: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1ce78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce790:
    // 0x1ce790: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce790u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ce794:
    // 0x1ce794: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ce794u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce798:
    // 0x1ce798: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ce798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ce79c:
    // 0x1ce79c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ce79cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ce7a0:
    // 0x1ce7a0: 0x3e00008  jr          $ra
label_1ce7a4:
    if (ctx->pc == 0x1CE7A4u) {
        ctx->pc = 0x1CE7A8u;
        goto label_fallthrough_0x1ce7a0;
    }
    ctx->pc = 0x1CE7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ce7a0:
    ctx->pc = 0x1CE7A8u;
}
