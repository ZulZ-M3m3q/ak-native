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

// Function: sub_0017B3B4
// Address: 0x17b3b4 - 0x17b430
void sub_0017B3B4_0x17b3b4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B3B4_0x17b3b4");
#endif

    switch (ctx->pc) {
        case 0x17b3ecu: goto label_17b3ec;
        case 0x17b3fcu: goto label_17b3fc;
        case 0x17b410u: goto label_17b410;
        default: break;
    }

    ctx->pc = 0x17b3b4u;

    // 0x17b3b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b3b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b3b8: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b3bc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b3c0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b3c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b3c4: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b3c8: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B3C8u;
    {
        const bool branch_taken_0x17b3c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b3c8) {
            ctx->pc = 0x17B404u;
            goto label_17b404;
        }
    }
    ctx->pc = 0x17B3D0u;
    // 0x17b3d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b3d4: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b3d8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b3dc: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b3e0: 0x240600b8  addiu       $a2, $zero, 0xB8
    ctx->pc = 0x17b3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x17b3e4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B3E4u;
    SET_GPR_U32(ctx, 31, 0x17B3ECu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B3E4u, 0x17B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3ECu;
label_17b3ec:
    // 0x17b3ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b3f0: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b3f4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B3F4u;
    SET_GPR_U32(ctx, 31, 0x17B3FCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B3F4u, 0x17B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3FCu;
label_17b3fc:
    // 0x17b3fc: 0x0  nop
    ctx->pc = 0x17b3fcu;
    // NOP
    // 0x17b400: 0xd  break       0
    ctx->pc = 0x17b400u;
    runtime->handleBreak(rdram, ctx);
label_17b404:
    // 0x17b404: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b408: 0xc05fc88  jal         func_17F220
    ctx->pc = 0x17B408u;
    SET_GPR_U32(ctx, 31, 0x17B410u);
    ctx->pc = 0x17F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F220u, 0x17B408u, 0x17B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B410u;
label_17b410:
    // 0x17b410: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b410u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b414: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b418: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b418u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b41c: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b41cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b420: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b424: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b424u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b428: 0x3e00008  jr          $ra
    ctx->pc = 0x17B428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B430u;
}
