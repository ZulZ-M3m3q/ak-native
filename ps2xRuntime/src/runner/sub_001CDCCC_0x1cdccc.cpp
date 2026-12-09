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

// Function: sub_001CDCCC
// Address: 0x1cdccc - 0x1cddd4
void sub_001CDCCC_0x1cdccc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDCCC_0x1cdccc");
#endif

    switch (ctx->pc) {
        case 0x1cdcecu: goto label_1cdcec;
        case 0x1cdd14u: goto label_1cdd14;
        case 0x1cdd28u: goto label_1cdd28;
        case 0x1cdd40u: goto label_1cdd40;
        case 0x1cdd70u: goto label_1cdd70;
        case 0x1cdd80u: goto label_1cdd80;
        case 0x1cdda4u: goto label_1cdda4;
        case 0x1cddb4u: goto label_1cddb4;
        default: break;
    }

    ctx->pc = 0x1cdcccu;

    // 0x1cdccc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cdcccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cdcd0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cdcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cdcd4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cdcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cdcd8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cdcd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdcdc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cdcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cdce0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cdce0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cdce4: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CDCE4u;
    SET_GPR_U32(ctx, 31, 0x1CDCECu);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CDCE4u, 0x1CDCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDCECu;
label_1cdcec:
    // 0x1cdcec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdcecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdcf0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDCF0u;
    {
        const bool branch_taken_0x1cdcf0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdcf0) {
            ctx->pc = 0x1CDD14u;
            goto label_1cdd14;
        }
    }
    ctx->pc = 0x1CDCF8u;
    // 0x1cdcf8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cdcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cdcfc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cdcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cdd00: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cdd00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cdd04: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cdd04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cdd08: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cdd08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cdd0c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1CDD0Cu;
    {
        const bool branch_taken_0x1cdd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd0c) {
            ctx->pc = 0x1CDDB8u;
            goto label_1cddb8;
        }
    }
    ctx->pc = 0x1CDD14u;
label_1cdd14:
    // 0x1cdd14: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cdd14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cdd18: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cdd18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cdd1c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cdd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cdd20: 0xc073e1e  jal         func_1CF878
    ctx->pc = 0x1CDD20u;
    SET_GPR_U32(ctx, 31, 0x1CDD28u);
    ctx->pc = 0x1CF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF878u, 0x1CDD20u, 0x1CDD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD28u;
label_1cdd28:
    // 0x1cdd28: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdd28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdd2c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cdd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cdd30: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cdd30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cdd34: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x1cdd34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1cdd38: 0xc073b70  jal         func_1CEDC0
    ctx->pc = 0x1CDD38u;
    SET_GPR_U32(ctx, 31, 0x1CDD40u);
    ctx->pc = 0x1CEDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDC0u, 0x1CDD38u, 0x1CDD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD40u;
label_1cdd40:
    // 0x1cdd40: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdd40u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdd44: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cdd44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cdd48: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cdd48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cdd4c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDD4Cu;
    {
        const bool branch_taken_0x1cdd4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd4c) {
            ctx->pc = 0x1CDD70u;
            goto label_1cdd70;
        }
    }
    ctx->pc = 0x1CDD54u;
    // 0x1cdd54: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cdd54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cdd58: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cdd58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cdd5c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cdd5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cdd60: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1cdd60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1cdd64: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cdd64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cdd68: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1CDD68u;
    {
        const bool branch_taken_0x1cdd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd68) {
            ctx->pc = 0x1CDDB8u;
            goto label_1cddb8;
        }
    }
    ctx->pc = 0x1CDD70u;
label_1cdd70:
    // 0x1cdd70: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1cdd70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cdd74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cdd74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cdd78: 0xc074339  jal         func_1D0CE4
    ctx->pc = 0x1CDD78u;
    SET_GPR_U32(ctx, 31, 0x1CDD80u);
    ctx->pc = 0x1D0CE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0CE4u, 0x1CDD78u, 0x1CDD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDD80u;
label_1cdd80:
    // 0x1cdd80: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdd80u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdd84: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cdd84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cdd88: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cdd88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cdd8c: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CDD8Cu;
    {
        const bool branch_taken_0x1cdd8c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cdd8c) {
            ctx->pc = 0x1CDDA4u;
            goto label_1cdda4;
        }
    }
    ctx->pc = 0x1CDD94u;
    // 0x1cdd94: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cdd94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cdd98: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cdd98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cdd9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CDD9Cu;
    {
        const bool branch_taken_0x1cdd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdd9c) {
            ctx->pc = 0x1CDDB8u;
            goto label_1cddb8;
        }
    }
    ctx->pc = 0x1CDDA4u;
label_1cdda4:
    // 0x1cdda4: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1cdda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cdda8: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cdda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cddac: 0xc073bbc  jal         func_1CEEF0
    ctx->pc = 0x1CDDACu;
    SET_GPR_U32(ctx, 31, 0x1CDDB4u);
    ctx->pc = 0x1CEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEEF0u, 0x1CDDACu, 0x1CDDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDDB4u;
label_1cddb4:
    // 0x1cddb4: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1cddb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
label_1cddb8:
    // 0x1cddb8: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1cddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cddbc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cddbcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cddc0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cddc0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cddc4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cddc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cddc8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cddc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cddcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDDD4u;
}
