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

// Function: sub_0017AE8C
// Address: 0x17ae8c - 0x17af20
void sub_0017AE8C_0x17ae8c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AE8C_0x17ae8c");
#endif

    switch (ctx->pc) {
        case 0x17aed0u: goto label_17aed0;
        case 0x17aee0u: goto label_17aee0;
        case 0x17af00u: goto label_17af00;
        default: break;
    }

    ctx->pc = 0x17ae8cu;

    // 0x17ae8c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ae8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ae90: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ae90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17ae94: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17ae94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ae98: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ae98u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae9c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ae9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17aea0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17aea0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17aea4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17aea4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17aea8: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17aea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17aeac: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17AEACu;
    {
        const bool branch_taken_0x17aeac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17aeac) {
            ctx->pc = 0x17AEE8u;
            goto label_17aee8;
        }
    }
    ctx->pc = 0x17AEB4u;
    // 0x17aeb4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17aeb8: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17aeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17aebc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17aebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17aec0: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17aec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17aec4: 0x24060066  addiu       $a2, $zero, 0x66
    ctx->pc = 0x17aec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x17aec8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AEC8u;
    SET_GPR_U32(ctx, 31, 0x17AED0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AEC8u, 0x17AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AED0u;
label_17aed0:
    // 0x17aed0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17aed0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17aed4: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17aed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17aed8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AED8u;
    SET_GPR_U32(ctx, 31, 0x17AEE0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AED8u, 0x17AEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AEE0u;
label_17aee0:
    // 0x17aee0: 0x0  nop
    ctx->pc = 0x17aee0u;
    // NOP
    // 0x17aee4: 0xd  break       0
    ctx->pc = 0x17aee4u;
    runtime->handleBreak(rdram, ctx);
label_17aee8:
    // 0x17aee8: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17aee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17aeec: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17aeecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17aef0: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x17aef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17aef4: 0x8fc70008  lw          $a3, 0x8($fp)
    ctx->pc = 0x17aef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17aef8: 0xc05fae8  jal         func_17EBA0
    ctx->pc = 0x17AEF8u;
    SET_GPR_U32(ctx, 31, 0x17AF00u);
    ctx->pc = 0x17EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EBA0u, 0x17AEF8u, 0x17AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AF00u;
label_17af00:
    // 0x17af00: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17af00u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17af04: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17af04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17af08: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17af08u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17af0c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17af0cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17af10: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17af10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17af14: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17af14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17af18: 0x3e00008  jr          $ra
    ctx->pc = 0x17AF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AF20u;
}
