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

// Function: sub_001C99C4
// Address: 0x1c99c4 - 0x1c9ae8
void sub_001C99C4_0x1c99c4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C99C4_0x1c99c4");
#endif

    switch (ctx->pc) {
        case 0x1c99f0u: goto label_1c99f0;
        case 0x1c9a10u: goto label_1c9a10;
        case 0x1c9a24u: goto label_1c9a24;
        case 0x1c9a44u: goto label_1c9a44;
        case 0x1c9a5cu: goto label_1c9a5c;
        case 0x1c9a70u: goto label_1c9a70;
        case 0x1c9ab4u: goto label_1c9ab4;
        case 0x1c9ac8u: goto label_1c9ac8;
        default: break;
    }

    ctx->pc = 0x1c99c4u;

    // 0x1c99c4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c99c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c99c8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c99c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1c99cc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c99ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c99d0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c99d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99d4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c99d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c99d8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c99d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c99dc: 0x25ef22c8  addiu       $t7, $t7, 0x22C8
    ctx->pc = 0x1c99dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8904));
    // 0x1c99e0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c99e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c99e4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c99e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c99e8: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C99E8u;
    SET_GPR_U32(ctx, 31, 0x1C99F0u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C99E8u, 0x1C99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C99F0u;
label_1c99f0:
    // 0x1c99f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c99f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99f4: 0x2def0009  sltiu       $t7, $t7, 0x9
    ctx->pc = 0x1c99f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1c99f8: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C99F8u;
    {
        const bool branch_taken_0x1c99f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c99f8) {
            ctx->pc = 0x1C9A10u;
            goto label_1c9a10;
        }
    }
    ctx->pc = 0x1C9A00u;
    // 0x1c9a00: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c9a00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c9a04: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c9a08: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1C9A08u;
    {
        const bool branch_taken_0x1c9a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a08) {
            ctx->pc = 0x1C9ACCu;
            goto label_1c9acc;
        }
    }
    ctx->pc = 0x1C9A10u;
label_1c9a10:
    // 0x1c9a10: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9a14: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1c9a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1c9a18: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9a18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c9a1c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c9a20: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1c9a20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1c9a24:
    // 0x1c9a24: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9a24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9a28: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c9a28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9a2c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9a30: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1c9a30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1c9a34: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9A34u;
    {
        const bool branch_taken_0x1c9a34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a34) {
            ctx->pc = 0x1C9A44u;
            goto label_1c9a44;
        }
    }
    ctx->pc = 0x1C9A3Cu;
    // 0x1c9a3c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1C9A3Cu;
    {
        const bool branch_taken_0x1c9a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a3c) {
            ctx->pc = 0x1C9AB4u;
            goto label_1c9ab4;
        }
    }
    ctx->pc = 0x1C9A44u;
label_1c9a44:
    // 0x1c9a44: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9a44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9a48: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9a4c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c9a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9a50: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c9a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9a54: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1C9A54u;
    SET_GPR_U32(ctx, 31, 0x1C9A5Cu);
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1C9A54u, 0x1C9A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9A5Cu;
label_1c9a5c:
    // 0x1c9a5c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9a5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9a60: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9A60u;
    {
        const bool branch_taken_0x1c9a60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a60) {
            ctx->pc = 0x1C9A70u;
            goto label_1c9a70;
        }
    }
    ctx->pc = 0x1C9A68u;
    // 0x1c9a68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C9A68u;
    {
        const bool branch_taken_0x1c9a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9a68) {
            ctx->pc = 0x1C9A94u;
            goto label_1c9a94;
        }
    }
    ctx->pc = 0x1C9A70u;
label_1c9a70:
    // 0x1c9a70: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c9a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c9a74: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9a78: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9A78u;
    {
        const bool branch_taken_0x1c9a78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1c9a78) {
            ctx->pc = 0x1C9A88u;
            goto label_1c9a88;
        }
    }
    ctx->pc = 0x1C9A80u;
    // 0x1c9a80: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9a80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9a84: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9a84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c9a88:
    // 0x1c9a88: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c9a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c9a8c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1c9a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1c9a90: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9a90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c9a94:
    // 0x1c9a94: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9a98: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9a98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9a9c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c9a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c9aa0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9aa4: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1c9aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1c9aa8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c9aac: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1C9AACu;
    {
        const bool branch_taken_0x1c9aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9aac) {
            ctx->pc = 0x1C9A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9a24;
        }
    }
    ctx->pc = 0x1C9AB4u;
label_1c9ab4:
    // 0x1c9ab4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c9ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c9ab8: 0x2484ec88  addiu       $a0, $a0, -0x1378
    ctx->pc = 0x1c9ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962312));
    // 0x1c9abc: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c9abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9ac0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C9AC0u;
    SET_GPR_U32(ctx, 31, 0x1C9AC8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C9AC0u, 0x1C9AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9AC8u;
label_1c9ac8:
    // 0x1c9ac8: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x1c9ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
label_1c9acc:
    // 0x1c9acc: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1c9accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c9ad0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9ad0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ad4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c9ad4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c9ad8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c9ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c9adc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c9adcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c9ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9AE8u;
}
