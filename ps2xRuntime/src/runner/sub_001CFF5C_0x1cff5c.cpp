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

// Function: sub_001CFF5C
// Address: 0x1cff5c - 0x1d00ac
void sub_001CFF5C_0x1cff5c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFF5C_0x1cff5c");
#endif

    switch (ctx->pc) {
        case 0x1cff7cu: goto label_1cff7c;
        case 0x1cffe0u: goto label_1cffe0;
        case 0x1d0048u: goto label_1d0048;
        case 0x1d005cu: goto label_1d005c;
        case 0x1d0068u: goto label_1d0068;
        case 0x1d008cu: goto label_1d008c;
        default: break;
    }

    ctx->pc = 0x1cff5cu;

    // 0x1cff5c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cff5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cff60: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cff60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cff64: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cff64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1cff68: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cff68u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff6c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cff70: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1cff70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1cff74: 0xc082918  jal         func_20A460
    ctx->pc = 0x1CFF74u;
    SET_GPR_U32(ctx, 31, 0x1CFF7Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CFF74u, 0x1CFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF7Cu;
label_1cff7c:
    // 0x1cff7c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cff7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cff80: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1cff80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cff84: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1cff84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cff88: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1cff88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1cff8c: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x1cff8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1cff90: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1cff90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1cff94: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1cff94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1cff98: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1cff98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1cff9c: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1cff9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1cffa0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1cffa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1cffa4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cffa4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1cffa8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cffa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cffac: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cffacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cffb0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CFFB0u;
    {
        const bool branch_taken_0x1cffb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cffb0) {
            ctx->pc = 0x1CFFC4u;
            goto label_1cffc4;
        }
    }
    ctx->pc = 0x1CFFB8u;
    // 0x1cffb8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1cffb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cffbc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cffbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cffc0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1cffc0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1cffc4:
    // 0x1cffc4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cffc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cffc8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1cffc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cffcc: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1cffccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cffd0: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x1cffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1cffd4: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x1cffd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cffd8: 0xc073eaf  jal         func_1CFABC
    ctx->pc = 0x1CFFD8u;
    SET_GPR_U32(ctx, 31, 0x1CFFE0u);
    ctx->pc = 0x1CFABCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFABCu, 0x1CFFD8u, 0x1CFFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFE0u;
label_1cffe0:
    // 0x1cffe0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cffe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cffe4: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1cffe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x1cffe8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cffe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cffec: 0x15cf001e  bne         $t6, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CFFECu;
    {
        const bool branch_taken_0x1cffec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cffec) {
            ctx->pc = 0x1D0068u;
            goto label_1d0068;
        }
    }
    ctx->pc = 0x1CFFF4u;
    // 0x1cfff4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cfff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cfff8: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x1cfff8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1cfffc: 0x240fff01  addiu       $t7, $zero, -0xFF
    ctx->pc = 0x1cfffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x1d0000: 0x11cf0011  beq         $t6, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D0000u;
    {
        const bool branch_taken_0x1d0000 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d0000) {
            ctx->pc = 0x1D0048u;
            goto label_1d0048;
        }
    }
    ctx->pc = 0x1D0008u;
    // 0x1d0008: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d0008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d000c: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1d000cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1d0010: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1D0010u;
    {
        const bool branch_taken_0x1d0010 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0010) {
            ctx->pc = 0x1D0048u;
            goto label_1d0048;
        }
    }
    ctx->pc = 0x1D0018u;
    // 0x1d0018: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d0018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d001c: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x1d001cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1d0020: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d0020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0024: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0024u;
    {
        const bool branch_taken_0x1d0024 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d0024) {
            ctx->pc = 0x1D0048u;
            goto label_1d0048;
        }
    }
    ctx->pc = 0x1D002Cu;
    // 0x1d002c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d002cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0030: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x1d0030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1d0034: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d0034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d0038: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0038u;
    {
        const bool branch_taken_0x1d0038 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d0038) {
            ctx->pc = 0x1D0048u;
            goto label_1d0048;
        }
    }
    ctx->pc = 0x1D0040u;
    // 0x1d0040: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D0040u;
    {
        const bool branch_taken_0x1d0040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0040) {
            ctx->pc = 0x1D005Cu;
            goto label_1d005c;
        }
    }
    ctx->pc = 0x1D0048u;
label_1d0048:
    // 0x1d0048: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d0048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d004c: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x1d004cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x1d0050: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0050u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d0054: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0054u;
    {
        const bool branch_taken_0x1d0054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0054) {
            ctx->pc = 0x1D0074u;
            goto label_1d0074;
        }
    }
    ctx->pc = 0x1D005Cu;
label_1d005c:
    // 0x1d005c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1d005cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1d0060: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0060u;
    {
        const bool branch_taken_0x1d0060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0060) {
            ctx->pc = 0x1D0074u;
            goto label_1d0074;
        }
    }
    ctx->pc = 0x1D0068u;
label_1d0068:
    // 0x1d0068: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d0068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d006c: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x1d006cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x1d0070: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0070u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1d0074:
    // 0x1d0074: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1d0074u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0078: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d0078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d007c: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1d007cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1d0080: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d0080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d0084: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D0084u;
    SET_GPR_U32(ctx, 31, 0x1D008Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D0084u, 0x1D008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D008Cu;
label_1d008c:
    // 0x1d008c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d008cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0090: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d0090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0094: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d0094u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0098: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1d0098u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d009c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d009cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d00a0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d00a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d00a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D00A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D00A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D00ACu;
}
