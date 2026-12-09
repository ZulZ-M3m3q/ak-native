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

// Function: sub_0017EFC4
// Address: 0x17efc4 - 0x17f090
void sub_0017EFC4_0x17efc4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EFC4_0x17efc4");
#endif

    switch (ctx->pc) {
        case 0x17f014u: goto label_17f014;
        case 0x17f024u: goto label_17f024;
        case 0x17f070u: goto label_17f070;
        default: break;
    }

    ctx->pc = 0x17efc4u;

    // 0x17efc4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17efc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17efc8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17efc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17efcc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17efccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17efd0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17efd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17efd4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17efd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17efd8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17efdc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17efdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17efe0: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17efe0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17efe4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17efe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17efe8: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17efe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17efec: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17efecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17eff0: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17EFF0u;
    {
        const bool branch_taken_0x17eff0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17eff0) {
            ctx->pc = 0x17F02Cu;
            goto label_17f02c;
        }
    }
    ctx->pc = 0x17EFF8u;
    // 0x17eff8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17eff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17effc: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17effcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17f000: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17f000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17f004: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17f004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17f008: 0x24060417  addiu       $a2, $zero, 0x417
    ctx->pc = 0x17f008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1047));
    // 0x17f00c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F00Cu;
    SET_GPR_U32(ctx, 31, 0x17F014u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F00Cu, 0x17F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F014u;
label_17f014:
    // 0x17f014: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f018: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17f018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17f01c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F01Cu;
    SET_GPR_U32(ctx, 31, 0x17F024u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F01Cu, 0x17F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F024u;
label_17f024:
    // 0x17f024: 0x0  nop
    ctx->pc = 0x17f024u;
    // NOP
    // 0x17f028: 0xd  break       0
    ctx->pc = 0x17f028u;
    runtime->handleBreak(rdram, ctx);
label_17f02c:
    // 0x17f02c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f02cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f030: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17f030u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f034: 0xadcf41a4  sw          $t7, 0x41A4($t6)
    ctx->pc = 0x17f034u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16804), GPR_U32(ctx, 15));
    // 0x17f038: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f03c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f03cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f040: 0xadcf41a8  sw          $t7, 0x41A8($t6)
    ctx->pc = 0x17f040u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16808), GPR_U32(ctx, 15));
    // 0x17f044: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f048: 0xade041ac  sw          $zero, 0x41AC($t7)
    ctx->pc = 0x17f048u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16812), GPR_U32(ctx, 0));
    // 0x17f04c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f04cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f050: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17f050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17f054: 0xadcf41b0  sw          $t7, 0x41B0($t6)
    ctx->pc = 0x17f054u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16816), GPR_U32(ctx, 15));
    // 0x17f058: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f05c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x17f05cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17f060: 0xadcf41b4  sw          $t7, 0x41B4($t6)
    ctx->pc = 0x17f060u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16820), GPR_U32(ctx, 15));
    // 0x17f064: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17f064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f068: 0xc05f4b5  jal         func_17D2D4
    ctx->pc = 0x17F068u;
    SET_GPR_U32(ctx, 31, 0x17F070u);
    ctx->pc = 0x17D2D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2D4u, 0x17F068u, 0x17F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F070u;
label_17f070:
    // 0x17f070: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17f070u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f074: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f074u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f078: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f078u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f07c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f07cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f080: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f084: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f084u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f088: 0x3e00008  jr          $ra
    ctx->pc = 0x17F088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F090u;
}
