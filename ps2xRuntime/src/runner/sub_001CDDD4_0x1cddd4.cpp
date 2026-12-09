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

// Function: sub_001CDDD4
// Address: 0x1cddd4 - 0x1cded4
void sub_001CDDD4_0x1cddd4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDDD4_0x1cddd4");
#endif

    switch (ctx->pc) {
        case 0x1cddf0u: goto label_1cddf0;
        case 0x1cde18u: goto label_1cde18;
        case 0x1cde2cu: goto label_1cde2c;
        case 0x1cde64u: goto label_1cde64;
        case 0x1cde74u: goto label_1cde74;
        case 0x1cdea4u: goto label_1cdea4;
        case 0x1cdeb0u: goto label_1cdeb0;
        default: break;
    }

    ctx->pc = 0x1cddd4u;

    // 0x1cddd4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cddd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cddd8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cddd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cdddc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cdddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cdde0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cdde0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdde4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cdde4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cdde8: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CDDE8u;
    SET_GPR_U32(ctx, 31, 0x1CDDF0u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CDDE8u, 0x1CDDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDDF0u;
label_1cddf0:
    // 0x1cddf0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cddf0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cddf4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDDF4u;
    {
        const bool branch_taken_0x1cddf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cddf4) {
            ctx->pc = 0x1CDE18u;
            goto label_1cde18;
        }
    }
    ctx->pc = 0x1CDDFCu;
    // 0x1cddfc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cddfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cde00: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cde00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cde04: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cde04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cde08: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cde08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cde0c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cde0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cde10: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1CDE10u;
    {
        const bool branch_taken_0x1cde10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cde10) {
            ctx->pc = 0x1CDEB8u;
            goto label_1cdeb8;
        }
    }
    ctx->pc = 0x1CDE18u;
label_1cde18:
    // 0x1cde18: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cde18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cde1c: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cde1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cde20: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cde20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cde24: 0xc073e1e  jal         func_1CF878
    ctx->pc = 0x1CDE24u;
    SET_GPR_U32(ctx, 31, 0x1CDE2Cu);
    ctx->pc = 0x1CF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF878u, 0x1CDE24u, 0x1CDE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE2Cu;
label_1cde2c:
    // 0x1cde2c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cde2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cde30: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cde30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cde34: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cde34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cde38: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cde38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cde3c: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cde3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cde40: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cde40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cde44: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1cde44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cde48: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cde48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cde4c: 0x2484ed98  addiu       $a0, $a0, -0x1268
    ctx->pc = 0x1cde4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962584));
    // 0x1cde50: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cde50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cde54: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x1cde54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1cde58: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x1cde58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1cde5c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CDE5Cu;
    SET_GPR_U32(ctx, 31, 0x1CDE64u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CDE5Cu, 0x1CDE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE64u;
label_1cde64:
    // 0x1cde64: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cde64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cde68: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x1cde68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1cde6c: 0xc073b70  jal         func_1CEDC0
    ctx->pc = 0x1CDE6Cu;
    SET_GPR_U32(ctx, 31, 0x1CDE74u);
    ctx->pc = 0x1CEDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDC0u, 0x1CDE6Cu, 0x1CDE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDE74u;
label_1cde74:
    // 0x1cde74: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cde74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cde78: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cde78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cde7c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cde7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cde80: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDE80u;
    {
        const bool branch_taken_0x1cde80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cde80) {
            ctx->pc = 0x1CDEA4u;
            goto label_1cdea4;
        }
    }
    ctx->pc = 0x1CDE88u;
    // 0x1cde88: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cde88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cde8c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cde8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cde90: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cde90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cde94: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1cde94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1cde98: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cde98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cde9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CDE9Cu;
    {
        const bool branch_taken_0x1cde9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cde9c) {
            ctx->pc = 0x1CDEB8u;
            goto label_1cdeb8;
        }
    }
    ctx->pc = 0x1CDEA4u;
label_1cdea4:
    // 0x1cdea4: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cdea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cdea8: 0xc073b99  jal         func_1CEE64
    ctx->pc = 0x1CDEA8u;
    SET_GPR_U32(ctx, 31, 0x1CDEB0u);
    ctx->pc = 0x1CEE64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE64u, 0x1CDEA8u, 0x1CDEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDEB0u;
label_1cdeb0:
    // 0x1cdeb0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdeb0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdeb4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cdeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cdeb8:
    // 0x1cdeb8: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cdeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cdebc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cdebcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdec0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cdec0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cdec4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cdec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cdec8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cdec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cdecc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDED4u;
}
