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

// Function: sub_0017B600
// Address: 0x17b600 - 0x17b6f0
void sub_0017B600_0x17b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B600_0x17b600");
#endif

    switch (ctx->pc) {
        case 0x17b638u: goto label_17b638;
        case 0x17b648u: goto label_17b648;
        case 0x17b65cu: goto label_17b65c;
        case 0x17b67cu: goto label_17b67c;
        case 0x17b6b4u: goto label_17b6b4;
        case 0x17b6c4u: goto label_17b6c4;
        case 0x17b6d8u: goto label_17b6d8;
        default: break;
    }

    ctx->pc = 0x17b600u;

    // 0x17b600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b604: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b608: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b60c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b60cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b610: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b614: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B614u;
    {
        const bool branch_taken_0x17b614 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b614) {
            ctx->pc = 0x17B650u;
            goto label_17b650;
        }
    }
    ctx->pc = 0x17B61Cu;
    // 0x17b61c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b61cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b620: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b624: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b628: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b62c: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x17b62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x17b630: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B630u;
    SET_GPR_U32(ctx, 31, 0x17B638u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B630u, 0x17B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B638u;
label_17b638:
    // 0x17b638: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b63c: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b640: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B640u;
    SET_GPR_U32(ctx, 31, 0x17B648u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B640u, 0x17B648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B648u;
label_17b648:
    // 0x17b648: 0x0  nop
    ctx->pc = 0x17b648u;
    // NOP
    // 0x17b64c: 0xd  break       0
    ctx->pc = 0x17b64cu;
    runtime->handleBreak(rdram, ctx);
label_17b650:
    // 0x17b650: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b654: 0xc05fcff  jal         func_17F3FC
    ctx->pc = 0x17B654u;
    SET_GPR_U32(ctx, 31, 0x17B65Cu);
    ctx->pc = 0x17F3FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F3FCu, 0x17B654u, 0x17B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B65Cu;
label_17b65c:
    // 0x17b65c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b65cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b660: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b664: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b664u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b668: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b668u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b66c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b670: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b674: 0x3e00008  jr          $ra
    ctx->pc = 0x17B674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B67Cu;
label_17b67c:
    // 0x17b67c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b67cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b680: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b684: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b688: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b688u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b68c: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b68cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b690: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B690u;
    {
        const bool branch_taken_0x17b690 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b690) {
            ctx->pc = 0x17B6CCu;
            goto label_17b6cc;
        }
    }
    ctx->pc = 0x17B698u;
    // 0x17b698: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b69c: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b6a0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b6a4: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b6a8: 0x240600e8  addiu       $a2, $zero, 0xE8
    ctx->pc = 0x17b6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x17b6ac: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B6ACu;
    SET_GPR_U32(ctx, 31, 0x17B6B4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B6ACu, 0x17B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B6B4u;
label_17b6b4:
    // 0x17b6b4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b6b8: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b6bc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B6BCu;
    SET_GPR_U32(ctx, 31, 0x17B6C4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B6BCu, 0x17B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B6C4u;
label_17b6c4:
    // 0x17b6c4: 0x0  nop
    ctx->pc = 0x17b6c4u;
    // NOP
    // 0x17b6c8: 0xd  break       0
    ctx->pc = 0x17b6c8u;
    runtime->handleBreak(rdram, ctx);
label_17b6cc:
    // 0x17b6cc: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b6d0: 0xc05fd17  jal         func_17F45C
    ctx->pc = 0x17B6D0u;
    SET_GPR_U32(ctx, 31, 0x17B6D8u);
    ctx->pc = 0x17F45Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F45Cu, 0x17B6D0u, 0x17B6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B6D8u;
label_17b6d8:
    // 0x17b6d8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b6d8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b6dc: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b6dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b6e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b6e4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b6e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x17B6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B6F0u;
}
