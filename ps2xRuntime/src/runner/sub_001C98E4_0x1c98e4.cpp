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

// Function: sub_001C98E4
// Address: 0x1c98e4 - 0x1c99c4
void sub_001C98E4_0x1c98e4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C98E4_0x1c98e4");
#endif

    switch (ctx->pc) {
        case 0x1c9928u: goto label_1c9928;
        case 0x1c9938u: goto label_1c9938;
        case 0x1c9958u: goto label_1c9958;
        case 0x1c99a4u: goto label_1c99a4;
        default: break;
    }

    ctx->pc = 0x1c98e4u;

    // 0x1c98e4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c98e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c98e8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c98e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c98ec: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c98ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c98f0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c98f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c98f4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c98f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c98f8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c98f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c98fc: 0x25ef22c8  addiu       $t7, $t7, 0x22C8
    ctx->pc = 0x1c98fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8904));
    // 0x1c9900: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c9900u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c9904: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9908: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c990c: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x1c990cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1c9910: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9910u;
    {
        const bool branch_taken_0x1c9910 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9910) {
            ctx->pc = 0x1C9928u;
            goto label_1c9928;
        }
    }
    ctx->pc = 0x1C9918u;
    // 0x1c9918: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c9918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c991c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c991cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c9920: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1C9920u;
    {
        const bool branch_taken_0x1c9920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9920) {
            ctx->pc = 0x1C99A8u;
            goto label_1c99a8;
        }
    }
    ctx->pc = 0x1C9928u;
label_1c9928:
    // 0x1c9928: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c992c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c992cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9930: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C9930u;
    SET_GPR_U32(ctx, 31, 0x1C9938u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C9930u, 0x1C9938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9938u;
label_1c9938:
    // 0x1c9938: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9938u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c993c: 0x2def0009  sltiu       $t7, $t7, 0x9
    ctx->pc = 0x1c993cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1c9940: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9940u;
    {
        const bool branch_taken_0x1c9940 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9940) {
            ctx->pc = 0x1C9958u;
            goto label_1c9958;
        }
    }
    ctx->pc = 0x1C9948u;
    // 0x1c9948: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c9948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c994c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c994cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c9950: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C9950u;
    {
        const bool branch_taken_0x1c9950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9950) {
            ctx->pc = 0x1C99A8u;
            goto label_1c99a8;
        }
    }
    ctx->pc = 0x1C9958u;
label_1c9958:
    // 0x1c9958: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c9958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c995c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c995cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9960: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9964: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1c9964u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1c9968: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c9968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c996c: 0x25ee0004  addiu       $t6, $t7, 0x4
    ctx->pc = 0x1c996cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1c9970: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9974: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c9974u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c9978: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c9978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c997c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c997cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9980: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9984: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9988: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c9988u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c998c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c998cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9990: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c9990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c9994: 0x2484ec70  addiu       $a0, $a0, -0x1390
    ctx->pc = 0x1c9994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962288));
    // 0x1c9998: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1c9998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c999c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C999Cu;
    SET_GPR_U32(ctx, 31, 0x1C99A4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C999Cu, 0x1C99A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C99A4u;
label_1c99a4:
    // 0x1c99a4: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1c99a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1c99a8:
    // 0x1c99a8: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x1c99a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c99ac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c99acu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c99b0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c99b0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c99b4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c99b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c99b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c99b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c99bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C99BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C99BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C99C4u;
}
