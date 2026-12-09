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

// Function: sub_001C5EA4
// Address: 0x1c5ea4 - 0x1c5f58
void sub_001C5EA4_0x1c5ea4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5EA4_0x1c5ea4");
#endif

    switch (ctx->pc) {
        case 0x1c5ed8u: goto label_1c5ed8;
        case 0x1c5f00u: goto label_1c5f00;
        case 0x1c5f24u: goto label_1c5f24;
        case 0x1c5f34u: goto label_1c5f34;
        default: break;
    }

    ctx->pc = 0x1c5ea4u;

    // 0x1c5ea4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c5ea4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c5ea8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1c5ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1c5eac: 0xffbe0038  sd          $fp, 0x38($sp)
    ctx->pc = 0x1c5eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 30));
    // 0x1c5eb0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c5eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c5eb4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c5eb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5eb8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c5eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c5ebc: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c5ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c5ec0: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c5ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c5ec4: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x1c5ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c5ec8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c5ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ecc: 0x24060408  addiu       $a2, $zero, 0x408
    ctx->pc = 0x1c5eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1032));
    // 0x1c5ed0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1C5ED0u;
    SET_GPR_U32(ctx, 31, 0x1C5ED8u);
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1C5ED0u, 0x1C5ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5ED8u;
label_1c5ed8:
    // 0x1c5ed8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5edc: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5edcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c5ee0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5ee4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c5ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c5ee8: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x1c5ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
    // 0x1c5eec: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c5eecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
    // 0x1c5ef0: 0x8fd00020  lw          $s0, 0x20($fp)
    ctx->pc = 0x1c5ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c5ef4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c5ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ef8: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C5EF8u;
    SET_GPR_U32(ctx, 31, 0x1C5F00u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C5EF8u, 0x1C5F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F00u;
label_1c5f00:
    // 0x1c5f00: 0xae020404  sw          $v0, 0x404($s0)
    ctx->pc = 0x1c5f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1028), GPR_U32(ctx, 2));
    // 0x1c5f04: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c5f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c5f08: 0x8def0404  lw          $t7, 0x404($t7)
    ctx->pc = 0x1c5f08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c5f0c: 0x1de00009  bgtz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C5F0Cu;
    {
        const bool branch_taken_0x1c5f0c = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c5f0c) {
            ctx->pc = 0x1C5F34u;
            goto label_1c5f34;
        }
    }
    ctx->pc = 0x1C5F14u;
    // 0x1c5f14: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c5f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c5f18: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c5f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c5f1c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C5F1Cu;
    SET_GPR_U32(ctx, 31, 0x1C5F24u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C5F1Cu, 0x1C5F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F24u;
label_1c5f24:
    // 0x1c5f24: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c5f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c5f28: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c5f28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c5f2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5F2Cu;
    {
        const bool branch_taken_0x1c5f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5f2c) {
            ctx->pc = 0x1C5F38u;
            goto label_1c5f38;
        }
    }
    ctx->pc = 0x1C5F34u;
label_1c5f34:
    // 0x1c5f34: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1c5f34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
label_1c5f38:
    // 0x1c5f38: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1c5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c5f3c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5f3cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5f40: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1c5f40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5f44: 0xdfbe0038  ld          $fp, 0x38($sp)
    ctx->pc = 0x1c5f44u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c5f48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c5f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5f4c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c5f4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c5f50: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5F58u;
}
