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

// Function: sub_001C93D0
// Address: 0x1c93d0 - 0x1c9474
void sub_001C93D0_0x1c93d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C93D0_0x1c93d0");
#endif

    switch (ctx->pc) {
        case 0x1c93d0u: goto label_1c93d0;
        case 0x1c93d4u: goto label_1c93d4;
        case 0x1c93d8u: goto label_1c93d8;
        case 0x1c93dcu: goto label_1c93dc;
        case 0x1c93e0u: goto label_1c93e0;
        case 0x1c93e4u: goto label_1c93e4;
        case 0x1c93e8u: goto label_1c93e8;
        case 0x1c93ecu: goto label_1c93ec;
        case 0x1c93f0u: goto label_1c93f0;
        case 0x1c93f4u: goto label_1c93f4;
        case 0x1c93f8u: goto label_1c93f8;
        case 0x1c93fcu: goto label_1c93fc;
        case 0x1c9400u: goto label_1c9400;
        case 0x1c9404u: goto label_1c9404;
        case 0x1c9408u: goto label_1c9408;
        case 0x1c940cu: goto label_1c940c;
        case 0x1c9410u: goto label_1c9410;
        case 0x1c9414u: goto label_1c9414;
        case 0x1c9418u: goto label_1c9418;
        case 0x1c941cu: goto label_1c941c;
        case 0x1c9420u: goto label_1c9420;
        case 0x1c9424u: goto label_1c9424;
        case 0x1c9428u: goto label_1c9428;
        case 0x1c942cu: goto label_1c942c;
        case 0x1c9430u: goto label_1c9430;
        case 0x1c9434u: goto label_1c9434;
        case 0x1c9438u: goto label_1c9438;
        case 0x1c943cu: goto label_1c943c;
        case 0x1c9440u: goto label_1c9440;
        case 0x1c9444u: goto label_1c9444;
        case 0x1c9448u: goto label_1c9448;
        case 0x1c944cu: goto label_1c944c;
        case 0x1c9450u: goto label_1c9450;
        case 0x1c9454u: goto label_1c9454;
        case 0x1c9458u: goto label_1c9458;
        case 0x1c945cu: goto label_1c945c;
        case 0x1c9460u: goto label_1c9460;
        case 0x1c9464u: goto label_1c9464;
        case 0x1c9468u: goto label_1c9468;
        case 0x1c946cu: goto label_1c946c;
        case 0x1c9470u: goto label_1c9470;
        default: break;
    }

    ctx->pc = 0x1c93d0u;

label_1c93d0:
    // 0x1c93d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c93d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c93d4:
    // 0x1c93d4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c93d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c93d8:
    // 0x1c93d8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c93d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c93dc:
    // 0x1c93dc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c93dcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c93e0:
    // 0x1c93e0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c93e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c93e4:
    // 0x1c93e4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c93e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c93e8:
    // 0x1c93e8: 0xc0725f0  jal         func_1C97C0
label_1c93ec:
    if (ctx->pc == 0x1C93ECu) {
        ctx->pc = 0x1C93F0u;
        goto label_1c93f0;
    }
    ctx->pc = 0x1C93E8u;
    SET_GPR_U32(ctx, 31, 0x1C93F0u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C93E8u, 0x1C93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93F0u;
label_1c93f0:
    // 0x1c93f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c93f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c93f4:
    // 0x1c93f4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c93f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c93f8:
    // 0x1c93f8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c93f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c93fc:
    // 0x1c93fc: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c9400:
    if (ctx->pc == 0x1C9400u) {
        ctx->pc = 0x1C9404u;
        goto label_1c9404;
    }
    ctx->pc = 0x1C93FCu;
    {
        const bool branch_taken_0x1c93fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c93fc) {
            ctx->pc = 0x1C9420u;
            goto label_1c9420;
        }
    }
    ctx->pc = 0x1C9404u;
label_1c9404:
    // 0x1c9404: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c9404u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c9408:
    // 0x1c9408: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9408u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c940c:
    // 0x1c940c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c940cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c9410:
    // 0x1c9410: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c9410u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c9414:
    // 0x1c9414: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9414u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c9418:
    // 0x1c9418: 0x1000000f  b           . + 4 + (0xF << 2)
label_1c941c:
    if (ctx->pc == 0x1C941Cu) {
        ctx->pc = 0x1C9420u;
        goto label_1c9420;
    }
    ctx->pc = 0x1C9418u;
    {
        const bool branch_taken_0x1c9418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9418) {
            ctx->pc = 0x1C9458u;
            goto label_1c9458;
        }
    }
    ctx->pc = 0x1C9420u;
label_1c9420:
    // 0x1c9420: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c9424:
    // 0x1c9424: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c9424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c9428:
    // 0x1c9428: 0x8def0038  lw          $t7, 0x38($t7)
    ctx->pc = 0x1c9428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1c942c:
    // 0x1c942c: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c942cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c9430:
    // 0x1c9430: 0x1e0f809  jalr        $t7
label_1c9434:
    if (ctx->pc == 0x1C9434u) {
        ctx->pc = 0x1C9438u;
        goto label_1c9438;
    }
    ctx->pc = 0x1C9430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C9438u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9430u, 0x1C9438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C9438u;
label_1c9438:
    // 0x1c9438: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9438u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c943c:
    // 0x1c943c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c943cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c9440:
    // 0x1c9440: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c9444:
    // 0x1c9444: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c9444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c9448:
    // 0x1c9448: 0xc0725bc  jal         func_1C96F0
label_1c944c:
    if (ctx->pc == 0x1C944Cu) {
        ctx->pc = 0x1C9450u;
        goto label_1c9450;
    }
    ctx->pc = 0x1C9448u;
    SET_GPR_U32(ctx, 31, 0x1C9450u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C9448u, 0x1C9450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9450u;
label_1c9450:
    // 0x1c9450: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c9454:
    // 0x1c9454: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9454u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c9458:
    // 0x1c9458: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1c9458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c945c:
    // 0x1c945c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c945cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c9460:
    // 0x1c9460: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c9460u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c9464:
    // 0x1c9464: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c9464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c9468:
    // 0x1c9468: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c9468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c946c:
    // 0x1c946c: 0x3e00008  jr          $ra
label_1c9470:
    if (ctx->pc == 0x1C9470u) {
        ctx->pc = 0x1C9474u;
        goto label_fallthrough_0x1c946c;
    }
    ctx->pc = 0x1C946Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C946Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c946c:
    ctx->pc = 0x1C9474u;
}
