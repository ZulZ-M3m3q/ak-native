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

// Function: sub_0017B6F0
// Address: 0x17b6f0 - 0x17b860
void sub_0017B6F0_0x17b6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B6F0_0x17b6f0");
#endif

    switch (ctx->pc) {
        case 0x17b728u: goto label_17b728;
        case 0x17b738u: goto label_17b738;
        case 0x17b74cu: goto label_17b74c;
        case 0x17b76cu: goto label_17b76c;
        case 0x17b794u: goto label_17b794;
        case 0x17b7a0u: goto label_17b7a0;
        case 0x17b7c4u: goto label_17b7c4;
        case 0x17b80cu: goto label_17b80c;
        case 0x17b81cu: goto label_17b81c;
        case 0x17b840u: goto label_17b840;
        default: break;
    }

    ctx->pc = 0x17b6f0u;

    // 0x17b6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b6f4: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b6f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b6fc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b6fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b700: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b704: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B704u;
    {
        const bool branch_taken_0x17b704 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b704) {
            ctx->pc = 0x17B740u;
            goto label_17b740;
        }
    }
    ctx->pc = 0x17B70Cu;
    // 0x17b70c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b70cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b710: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b714: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b718: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b71c: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x17b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x17b720: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B720u;
    SET_GPR_U32(ctx, 31, 0x17B728u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B720u, 0x17B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B728u;
label_17b728:
    // 0x17b728: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b72c: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b730: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B730u;
    SET_GPR_U32(ctx, 31, 0x17B738u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B730u, 0x17B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B738u;
label_17b738:
    // 0x17b738: 0x0  nop
    ctx->pc = 0x17b738u;
    // NOP
    // 0x17b73c: 0xd  break       0
    ctx->pc = 0x17b73cu;
    runtime->handleBreak(rdram, ctx);
label_17b740:
    // 0x17b740: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b744: 0xc05fd5c  jal         func_17F570
    ctx->pc = 0x17B744u;
    SET_GPR_U32(ctx, 31, 0x17B74Cu);
    ctx->pc = 0x17F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F570u, 0x17B744u, 0x17B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B74Cu;
label_17b74c:
    // 0x17b74c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b74cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b750: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b754: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b754u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b758: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b758u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b75c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b760: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b764: 0x3e00008  jr          $ra
    ctx->pc = 0x17B764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B76Cu;
label_17b76c:
    // 0x17b76c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17b76cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17b770: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17b770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17b774: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17b774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17b778: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b778u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b77c: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b780: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x17B780u;
    {
        const bool branch_taken_0x17b780 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b780) {
            ctx->pc = 0x17B794u;
            goto label_17b794;
        }
    }
    ctx->pc = 0x17B788u;
    // 0x17b788: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x17b788u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x17b78c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17B78Cu;
    {
        const bool branch_taken_0x17b78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b78c) {
            ctx->pc = 0x17B7A8u;
            goto label_17b7a8;
        }
    }
    ctx->pc = 0x17B794u;
label_17b794:
    // 0x17b794: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b798: 0xc05fd74  jal         func_17F5D0
    ctx->pc = 0x17B798u;
    SET_GPR_U32(ctx, 31, 0x17B7A0u);
    ctx->pc = 0x17F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F5D0u, 0x17B798u, 0x17B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B7A0u;
label_17b7a0:
    // 0x17b7a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b7a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b7a4: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x17b7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
label_17b7a8:
    // 0x17b7a8: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x17b7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b7ac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b7acu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b7b0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17b7b0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b7b4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17b7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17b7b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x17B7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B7C4u;
label_17b7c4:
    // 0x17b7c4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17b7c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17b7c8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17b7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17b7cc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17b7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17b7d0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b7d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b7d4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17b7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17b7d8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17b7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17b7dc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17b7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17b7e0: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17b7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17b7e4: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b7e8: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B7E8u;
    {
        const bool branch_taken_0x17b7e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b7e8) {
            ctx->pc = 0x17B824u;
            goto label_17b824;
        }
    }
    ctx->pc = 0x17B7F0u;
    // 0x17b7f0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b7f4: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b7f8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b7fc: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b800: 0x24060104  addiu       $a2, $zero, 0x104
    ctx->pc = 0x17b800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x17b804: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B804u;
    SET_GPR_U32(ctx, 31, 0x17B80Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B804u, 0x17B80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B80Cu;
label_17b80c:
    // 0x17b80c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b80cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b810: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b814: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B814u;
    SET_GPR_U32(ctx, 31, 0x17B81Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B814u, 0x17B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B81Cu;
label_17b81c:
    // 0x17b81c: 0x0  nop
    ctx->pc = 0x17b81cu;
    // NOP
    // 0x17b820: 0xd  break       0
    ctx->pc = 0x17b820u;
    runtime->handleBreak(rdram, ctx);
label_17b824:
    // 0x17b824: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b828: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17b828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b82c: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x17b82cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b830: 0x8fc70008  lw          $a3, 0x8($fp)
    ctx->pc = 0x17b830u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17b834: 0x8fc8000c  lw          $t0, 0xC($fp)
    ctx->pc = 0x17b834u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17b838: 0xc05fd80  jal         func_17F600
    ctx->pc = 0x17B838u;
    SET_GPR_U32(ctx, 31, 0x17B840u);
    ctx->pc = 0x17F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F600u, 0x17B838u, 0x17B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B840u;
label_17b840:
    // 0x17b840: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b840u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b844: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b848: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b848u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b84c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17b84cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b850: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17b850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17b854: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b854u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b858: 0x3e00008  jr          $ra
    ctx->pc = 0x17B858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B860u;
}
