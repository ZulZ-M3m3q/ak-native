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

// Function: sub_001CD930
// Address: 0x1cd930 - 0x1cda18
void sub_001CD930_0x1cd930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD930_0x1cd930");
#endif

    switch (ctx->pc) {
        case 0x1cd950u: goto label_1cd950;
        case 0x1cd978u: goto label_1cd978;
        case 0x1cd994u: goto label_1cd994;
        case 0x1cd9b8u: goto label_1cd9b8;
        case 0x1cd9d8u: goto label_1cd9d8;
        case 0x1cd9ecu: goto label_1cd9ec;
        default: break;
    }

    ctx->pc = 0x1cd930u;

    // 0x1cd930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cd934: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cd938: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cd93c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd93cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd940: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd940u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cd944: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cd944u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cd948: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CD948u;
    SET_GPR_U32(ctx, 31, 0x1CD950u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CD948u, 0x1CD950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD950u;
label_1cd950:
    // 0x1cd950: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd950u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd954: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD954u;
    {
        const bool branch_taken_0x1cd954 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd954) {
            ctx->pc = 0x1CD978u;
            goto label_1cd978;
        }
    }
    ctx->pc = 0x1CD95Cu;
    // 0x1cd95c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cd95cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cd960: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cd960u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cd964: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cd964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cd968: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cd968u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cd96c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cd96cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cd970: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1CD970u;
    {
        const bool branch_taken_0x1cd970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd970) {
            ctx->pc = 0x1CD9FCu;
            goto label_1cd9fc;
        }
    }
    ctx->pc = 0x1CD978u;
label_1cd978:
    // 0x1cd978: 0x27cf000c  addiu       $t7, $fp, 0xC
    ctx->pc = 0x1cd978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1cd97c: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1cd97cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1cd980: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cd980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cd984: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd988: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1cd988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd98c: 0xc0737ed  jal         func_1CDFB4
    ctx->pc = 0x1CD98Cu;
    SET_GPR_U32(ctx, 31, 0x1CD994u);
    ctx->pc = 0x1CDFB4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDFB4u, 0x1CD98Cu, 0x1CD994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD994u;
label_1cd994:
    // 0x1cd994: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd994u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd998: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cd998u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cd99c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd9a0: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CD9A0u;
    {
        const bool branch_taken_0x1cd9a0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cd9a0) {
            ctx->pc = 0x1CD9B8u;
            goto label_1cd9b8;
        }
    }
    ctx->pc = 0x1CD9A8u;
    // 0x1cd9a8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd9ac: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cd9acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1cd9b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1CD9B0u;
    {
        const bool branch_taken_0x1cd9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd9b0) {
            ctx->pc = 0x1CD9FCu;
            goto label_1cd9fc;
        }
    }
    ctx->pc = 0x1CD9B8u;
label_1cd9b8:
    // 0x1cd9b8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cd9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd9bc: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cd9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cd9c0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cd9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cd9c4: 0x2484ed70  addiu       $a0, $a0, -0x1290
    ctx->pc = 0x1cd9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962544));
    // 0x1cd9c8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cd9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9cc: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1cd9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd9d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CD9D0u;
    SET_GPR_U32(ctx, 31, 0x1CD9D8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CD9D0u, 0x1CD9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9D8u;
label_1cd9d8:
    // 0x1cd9d8: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1cd9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cd9dc: 0x8fc50010  lw          $a1, 0x10($fp)
    ctx->pc = 0x1cd9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cd9e0: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x1cd9e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cd9e4: 0xc0747b1  jal         func_1D1EC4
    ctx->pc = 0x1CD9E4u;
    SET_GPR_U32(ctx, 31, 0x1CD9ECu);
    ctx->pc = 0x1D1EC4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1EC4u, 0x1CD9E4u, 0x1CD9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD9ECu;
label_1cd9ec:
    // 0x1cd9ec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd9ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd9f0: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cd9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cd9f4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cd9f8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1cd9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1cd9fc:
    // 0x1cd9fc: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1cd9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cda00: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cda00u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cda04: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cda04u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cda08: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cda08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cda0c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cda0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cda10: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDA18u;
}
