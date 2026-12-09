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

// Function: sub_001CC9B0
// Address: 0x1cc9b0 - 0x1cca74
void sub_001CC9B0_0x1cc9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC9B0_0x1cc9b0");
#endif

    switch (ctx->pc) {
        case 0x1cc9b0u: goto label_1cc9b0;
        case 0x1cc9b4u: goto label_1cc9b4;
        case 0x1cc9b8u: goto label_1cc9b8;
        case 0x1cc9bcu: goto label_1cc9bc;
        case 0x1cc9c0u: goto label_1cc9c0;
        case 0x1cc9c4u: goto label_1cc9c4;
        case 0x1cc9c8u: goto label_1cc9c8;
        case 0x1cc9ccu: goto label_1cc9cc;
        case 0x1cc9d0u: goto label_1cc9d0;
        case 0x1cc9d4u: goto label_1cc9d4;
        case 0x1cc9d8u: goto label_1cc9d8;
        case 0x1cc9dcu: goto label_1cc9dc;
        case 0x1cc9e0u: goto label_1cc9e0;
        case 0x1cc9e4u: goto label_1cc9e4;
        case 0x1cc9e8u: goto label_1cc9e8;
        case 0x1cc9ecu: goto label_1cc9ec;
        case 0x1cc9f0u: goto label_1cc9f0;
        case 0x1cc9f4u: goto label_1cc9f4;
        case 0x1cc9f8u: goto label_1cc9f8;
        case 0x1cc9fcu: goto label_1cc9fc;
        case 0x1cca00u: goto label_1cca00;
        case 0x1cca04u: goto label_1cca04;
        case 0x1cca08u: goto label_1cca08;
        case 0x1cca0cu: goto label_1cca0c;
        case 0x1cca10u: goto label_1cca10;
        case 0x1cca14u: goto label_1cca14;
        case 0x1cca18u: goto label_1cca18;
        case 0x1cca1cu: goto label_1cca1c;
        case 0x1cca20u: goto label_1cca20;
        case 0x1cca24u: goto label_1cca24;
        case 0x1cca28u: goto label_1cca28;
        case 0x1cca2cu: goto label_1cca2c;
        case 0x1cca30u: goto label_1cca30;
        case 0x1cca34u: goto label_1cca34;
        case 0x1cca38u: goto label_1cca38;
        case 0x1cca3cu: goto label_1cca3c;
        case 0x1cca40u: goto label_1cca40;
        case 0x1cca44u: goto label_1cca44;
        case 0x1cca48u: goto label_1cca48;
        case 0x1cca4cu: goto label_1cca4c;
        case 0x1cca50u: goto label_1cca50;
        case 0x1cca54u: goto label_1cca54;
        case 0x1cca58u: goto label_1cca58;
        case 0x1cca5cu: goto label_1cca5c;
        case 0x1cca60u: goto label_1cca60;
        case 0x1cca64u: goto label_1cca64;
        case 0x1cca68u: goto label_1cca68;
        case 0x1cca6cu: goto label_1cca6c;
        case 0x1cca70u: goto label_1cca70;
        default: break;
    }

    ctx->pc = 0x1cc9b0u;

label_1cc9b0:
    // 0x1cc9b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc9b4:
    // 0x1cc9b4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc9b8:
    // 0x1cc9b8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc9bc:
    // 0x1cc9bc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc9bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc9c0:
    // 0x1cc9c0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc9c4:
    // 0x1cc9c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc9c8:
    // 0x1cc9c8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc9cc:
    // 0x1cc9cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc9d0:
    // 0x1cc9d0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc9d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc9d4:
    // 0x1cc9d4: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc9d8:
    // 0x1cc9d8: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cc9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cc9dc:
    // 0x1cc9dc: 0xc0716b1  jal         func_1C5AC4
label_1cc9e0:
    if (ctx->pc == 0x1CC9E0u) {
        ctx->pc = 0x1CC9E4u;
        goto label_1cc9e4;
    }
    ctx->pc = 0x1CC9DCu;
    SET_GPR_U32(ctx, 31, 0x1CC9E4u);
    ctx->pc = 0x1C5AC4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5AC4u, 0x1CC9DCu, 0x1CC9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC9E4u;
label_1cc9e4:
    // 0x1cc9e4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc9e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc9e8:
    // 0x1cc9e8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc9ec:
    // 0x1cc9ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc9f0:
    // 0x1cc9f0: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cc9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cc9f4:
    // 0x1cc9f4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc9f8:
    if (ctx->pc == 0x1CC9F8u) {
        ctx->pc = 0x1CC9FCu;
        goto label_1cc9fc;
    }
    ctx->pc = 0x1CC9F4u;
    {
        const bool branch_taken_0x1cc9f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc9f4) {
            ctx->pc = 0x1CCA54u;
            goto label_1cca54;
        }
    }
    ctx->pc = 0x1CC9FCu;
label_1cc9fc:
    // 0x1cc9fc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cca00:
    // 0x1cca00: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cca00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cca04:
    // 0x1cca04: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cca04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cca08:
    // 0x1cca08: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cca08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cca0c:
    // 0x1cca0c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cca0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cca10:
    // 0x1cca10: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cca10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cca14:
    // 0x1cca14: 0x8da60020  lw          $a2, 0x20($t5)
    ctx->pc = 0x1cca14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_1cca18:
    // 0x1cca18: 0x1e0f809  jalr        $t7
label_1cca1c:
    if (ctx->pc == 0x1CCA1Cu) {
        ctx->pc = 0x1CCA20u;
        goto label_1cca20;
    }
    ctx->pc = 0x1CCA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CCA20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCA18u, 0x1CCA20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CCA20u;
label_1cca20:
    // 0x1cca20: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cca20u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cca24:
    // 0x1cca24: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cca24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cca28:
    // 0x1cca28: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cca28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cca2c:
    // 0x1cca2c: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cca30:
    if (ctx->pc == 0x1CCA30u) {
        ctx->pc = 0x1CCA34u;
        goto label_1cca34;
    }
    ctx->pc = 0x1CCA2Cu;
    {
        const bool branch_taken_0x1cca2c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cca2c) {
            ctx->pc = 0x1CCA54u;
            goto label_1cca54;
        }
    }
    ctx->pc = 0x1CCA34u;
label_1cca34:
    // 0x1cca34: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cca34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cca38:
    // 0x1cca38: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cca38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cca3c:
    // 0x1cca3c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cca40:
    if (ctx->pc == 0x1CCA40u) {
        ctx->pc = 0x1CCA44u;
        goto label_1cca44;
    }
    ctx->pc = 0x1CCA3Cu;
    {
        const bool branch_taken_0x1cca3c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cca3c) {
            ctx->pc = 0x1CCA54u;
            goto label_1cca54;
        }
    }
    ctx->pc = 0x1CCA44u;
label_1cca44:
    // 0x1cca44: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cca44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cca48:
    // 0x1cca48: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cca48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cca4c:
    // 0x1cca4c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cca50:
    if (ctx->pc == 0x1CCA50u) {
        ctx->pc = 0x1CCA54u;
        goto label_1cca54;
    }
    ctx->pc = 0x1CCA4Cu;
    {
        const bool branch_taken_0x1cca4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cca4c) {
            ctx->pc = 0x1CCA58u;
            goto label_1cca58;
        }
    }
    ctx->pc = 0x1CCA54u;
label_1cca54:
    // 0x1cca54: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cca54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cca58:
    // 0x1cca58: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cca58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cca5c:
    // 0x1cca5c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cca5cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cca60:
    // 0x1cca60: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cca60u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cca64:
    // 0x1cca64: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cca64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cca68:
    // 0x1cca68: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cca68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cca6c:
    // 0x1cca6c: 0x3e00008  jr          $ra
label_1cca70:
    if (ctx->pc == 0x1CCA70u) {
        ctx->pc = 0x1CCA74u;
        goto label_fallthrough_0x1cca6c;
    }
    ctx->pc = 0x1CCA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cca6c:
    ctx->pc = 0x1CCA74u;
}
