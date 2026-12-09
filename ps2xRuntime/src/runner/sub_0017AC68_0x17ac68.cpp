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

// Function: sub_0017AC68
// Address: 0x17ac68 - 0x17ad44
void sub_0017AC68_0x17ac68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AC68_0x17ac68");
#endif

    switch (ctx->pc) {
        case 0x17acb4u: goto label_17acb4;
        case 0x17acc4u: goto label_17acc4;
        case 0x17acdcu: goto label_17acdc;
        case 0x17ad14u: goto label_17ad14;
        default: break;
    }

    ctx->pc = 0x17ac68u;

    // 0x17ac68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17ac68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17ac6c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x17ac6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x17ac70: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x17ac70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x17ac74: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ac74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac78: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ac78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ac7c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17ac7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17ac80: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17ac80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17ac84: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17ac84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17ac88: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x17ac88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x17ac8c: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17ac8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17ac90: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17AC90u;
    {
        const bool branch_taken_0x17ac90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ac90) {
            ctx->pc = 0x17ACCCu;
            goto label_17accc;
        }
    }
    ctx->pc = 0x17AC98u;
    // 0x17ac98: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ac98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ac9c: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17aca0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17aca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17aca4: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17aca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17aca8: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x17aca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x17acac: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17ACACu;
    SET_GPR_U32(ctx, 31, 0x17ACB4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17ACACu, 0x17ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ACB4u;
label_17acb4:
    // 0x17acb4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17acb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17acb8: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17acb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17acbc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17ACBCu;
    SET_GPR_U32(ctx, 31, 0x17ACC4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17ACBCu, 0x17ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ACC4u;
label_17acc4:
    // 0x17acc4: 0x0  nop
    ctx->pc = 0x17acc4u;
    // NOP
    // 0x17acc8: 0xd  break       0
    ctx->pc = 0x17acc8u;
    runtime->handleBreak(rdram, ctx);
label_17accc:
    // 0x17accc: 0x240444e0  addiu       $a0, $zero, 0x44E0
    ctx->pc = 0x17acccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17632));
    // 0x17acd0: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x17acd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17acd4: 0xc0924d0  jal         func_249340
    ctx->pc = 0x17ACD4u;
    SET_GPR_U32(ctx, 31, 0x17ACDCu);
    ctx->pc = 0x249340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249340u, 0x17ACD4u, 0x17ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ACDCu;
label_17acdc:
    // 0x17acdc: 0xafc20018  sw          $v0, 0x18($fp)
    ctx->pc = 0x17acdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 2));
    // 0x17ace0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17ace0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17ace4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17ace4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x17ace8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17ace8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17acec: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x17ACECu;
    {
        const bool branch_taken_0x17acec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17acec) {
            ctx->pc = 0x17AD1Cu;
            goto label_17ad1c;
        }
    }
    ctx->pc = 0x17ACF4u;
    // 0x17acf4: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x17acf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17acf8: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17acf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17acfc: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x17acfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ad00: 0x8fc70008  lw          $a3, 0x8($fp)
    ctx->pc = 0x17ad00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17ad04: 0x8fc8000c  lw          $t0, 0xC($fp)
    ctx->pc = 0x17ad04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17ad08: 0x8fc90010  lw          $t1, 0x10($fp)
    ctx->pc = 0x17ad08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17ad0c: 0xc05f142  jal         func_17C508
    ctx->pc = 0x17AD0Cu;
    SET_GPR_U32(ctx, 31, 0x17AD14u);
    ctx->pc = 0x17C508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C508u, 0x17AD0Cu, 0x17AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD14u;
label_17ad14:
    // 0x17ad14: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17ad14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17ad18: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17ad18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_17ad1c:
    // 0x17ad1c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17ad1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17ad20: 0xaf8fa2f4  sw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17ad20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943476), GPR_U32(ctx, 15));
    // 0x17ad24: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17ad24u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ad28: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ad28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ad2c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ad2cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ad30: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x17ad30u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ad34: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x17ad34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17ad38: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x17ad38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17ad3c: 0x3e00008  jr          $ra
    ctx->pc = 0x17AD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AD44u;
}
