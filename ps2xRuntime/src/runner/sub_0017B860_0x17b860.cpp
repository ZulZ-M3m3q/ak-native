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

// Function: sub_0017B860
// Address: 0x17b860 - 0x17b8fc
void sub_0017B860_0x17b860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B860_0x17b860");
#endif

    switch (ctx->pc) {
        case 0x17b8a8u: goto label_17b8a8;
        case 0x17b8b8u: goto label_17b8b8;
        case 0x17b8dcu: goto label_17b8dc;
        default: break;
    }

    ctx->pc = 0x17b860u;

    // 0x17b860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17b860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17b864: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17b864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17b868: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17b868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17b86c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b86cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b870: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17b870u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17b874: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17b874u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17b878: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17b878u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17b87c: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17b87cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17b880: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b884: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B884u;
    {
        const bool branch_taken_0x17b884 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b884) {
            ctx->pc = 0x17B8C0u;
            goto label_17b8c0;
        }
    }
    ctx->pc = 0x17B88Cu;
    // 0x17b88c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b88cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b890: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b894: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b898: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b89c: 0x24060113  addiu       $a2, $zero, 0x113
    ctx->pc = 0x17b89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x17b8a0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B8A0u;
    SET_GPR_U32(ctx, 31, 0x17B8A8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B8A0u, 0x17B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B8A8u;
label_17b8a8:
    // 0x17b8a8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b8ac: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b8b0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B8B0u;
    SET_GPR_U32(ctx, 31, 0x17B8B8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B8B0u, 0x17B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B8B8u;
label_17b8b8:
    // 0x17b8b8: 0x0  nop
    ctx->pc = 0x17b8b8u;
    // NOP
    // 0x17b8bc: 0xd  break       0
    ctx->pc = 0x17b8bcu;
    runtime->handleBreak(rdram, ctx);
label_17b8c0:
    // 0x17b8c0: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b8c4: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17b8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b8c8: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x17b8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b8cc: 0x8fc70008  lw          $a3, 0x8($fp)
    ctx->pc = 0x17b8ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17b8d0: 0x8fc8000c  lw          $t0, 0xC($fp)
    ctx->pc = 0x17b8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17b8d4: 0xc05fdf7  jal         func_17F7DC
    ctx->pc = 0x17B8D4u;
    SET_GPR_U32(ctx, 31, 0x17B8DCu);
    ctx->pc = 0x17F7DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F7DCu, 0x17B8D4u, 0x17B8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B8DCu;
label_17b8dc:
    // 0x17b8dc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b8dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b8e0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b8e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b8e4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b8e4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b8e8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17b8e8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b8ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17b8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17b8f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x17B8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B8FCu;
}
