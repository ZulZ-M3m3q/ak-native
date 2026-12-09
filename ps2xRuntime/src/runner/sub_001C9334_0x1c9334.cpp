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

// Function: sub_001C9334
// Address: 0x1c9334 - 0x1c93d0
void sub_001C9334_0x1c9334(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9334_0x1c9334");
#endif

    switch (ctx->pc) {
        case 0x1c9334u: goto label_1c9334;
        case 0x1c9338u: goto label_1c9338;
        case 0x1c933cu: goto label_1c933c;
        case 0x1c9340u: goto label_1c9340;
        case 0x1c9344u: goto label_1c9344;
        case 0x1c9348u: goto label_1c9348;
        case 0x1c934cu: goto label_1c934c;
        case 0x1c9350u: goto label_1c9350;
        case 0x1c9354u: goto label_1c9354;
        case 0x1c9358u: goto label_1c9358;
        case 0x1c935cu: goto label_1c935c;
        case 0x1c9360u: goto label_1c9360;
        case 0x1c9364u: goto label_1c9364;
        case 0x1c9368u: goto label_1c9368;
        case 0x1c936cu: goto label_1c936c;
        case 0x1c9370u: goto label_1c9370;
        case 0x1c9374u: goto label_1c9374;
        case 0x1c9378u: goto label_1c9378;
        case 0x1c937cu: goto label_1c937c;
        case 0x1c9380u: goto label_1c9380;
        case 0x1c9384u: goto label_1c9384;
        case 0x1c9388u: goto label_1c9388;
        case 0x1c938cu: goto label_1c938c;
        case 0x1c9390u: goto label_1c9390;
        case 0x1c9394u: goto label_1c9394;
        case 0x1c9398u: goto label_1c9398;
        case 0x1c939cu: goto label_1c939c;
        case 0x1c93a0u: goto label_1c93a0;
        case 0x1c93a4u: goto label_1c93a4;
        case 0x1c93a8u: goto label_1c93a8;
        case 0x1c93acu: goto label_1c93ac;
        case 0x1c93b0u: goto label_1c93b0;
        case 0x1c93b4u: goto label_1c93b4;
        case 0x1c93b8u: goto label_1c93b8;
        case 0x1c93bcu: goto label_1c93bc;
        case 0x1c93c0u: goto label_1c93c0;
        case 0x1c93c4u: goto label_1c93c4;
        case 0x1c93c8u: goto label_1c93c8;
        case 0x1c93ccu: goto label_1c93cc;
        default: break;
    }

    ctx->pc = 0x1c9334u;

label_1c9334:
    // 0x1c9334: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c9334u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c9338:
    // 0x1c9338: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c9338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c933c:
    // 0x1c933c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c933cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c9340:
    // 0x1c9340: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9340u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c9344:
    // 0x1c9344: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c9344u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c9348:
    // 0x1c9348: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c9348u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c934c:
    // 0x1c934c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c934cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c9350:
    // 0x1c9350: 0xc0725f0  jal         func_1C97C0
label_1c9354:
    if (ctx->pc == 0x1C9354u) {
        ctx->pc = 0x1C9358u;
        goto label_1c9358;
    }
    ctx->pc = 0x1C9350u;
    SET_GPR_U32(ctx, 31, 0x1C9358u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C9350u, 0x1C9358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9358u;
label_1c9358:
    // 0x1c9358: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9358u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c935c:
    // 0x1c935c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c935cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c9360:
    // 0x1c9360: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c9364:
    // 0x1c9364: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c9368:
    if (ctx->pc == 0x1C9368u) {
        ctx->pc = 0x1C936Cu;
        goto label_1c936c;
    }
    ctx->pc = 0x1C9364u;
    {
        const bool branch_taken_0x1c9364 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9364) {
            ctx->pc = 0x1C9388u;
            goto label_1c9388;
        }
    }
    ctx->pc = 0x1C936Cu;
label_1c936c:
    // 0x1c936c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c936cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c9370:
    // 0x1c9370: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9370u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c9374:
    // 0x1c9374: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c9374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c9378:
    // 0x1c9378: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c9378u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c937c:
    // 0x1c937c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c937cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c9380:
    // 0x1c9380: 0x1000000c  b           . + 4 + (0xC << 2)
label_1c9384:
    if (ctx->pc == 0x1C9384u) {
        ctx->pc = 0x1C9388u;
        goto label_1c9388;
    }
    ctx->pc = 0x1C9380u;
    {
        const bool branch_taken_0x1c9380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9380) {
            ctx->pc = 0x1C93B4u;
            goto label_1c93b4;
        }
    }
    ctx->pc = 0x1C9388u;
label_1c9388:
    // 0x1c9388: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c938c:
    // 0x1c938c: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c938cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c9390:
    // 0x1c9390: 0x8def0034  lw          $t7, 0x34($t7)
    ctx->pc = 0x1c9390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_1c9394:
    // 0x1c9394: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c9394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c9398:
    // 0x1c9398: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c9398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c939c:
    // 0x1c939c: 0x1e0f809  jalr        $t7
label_1c93a0:
    if (ctx->pc == 0x1C93A0u) {
        ctx->pc = 0x1C93A4u;
        goto label_1c93a4;
    }
    ctx->pc = 0x1C939Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C93A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C939Cu, 0x1C93A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C93A4u;
label_1c93a4:
    // 0x1c93a4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c93a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c93a8:
    // 0x1c93a8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c93a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c93ac:
    // 0x1c93ac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c93acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c93b0:
    // 0x1c93b0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c93b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c93b4:
    // 0x1c93b4: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1c93b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c93b8:
    // 0x1c93b8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c93b8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c93bc:
    // 0x1c93bc: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c93bcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c93c0:
    // 0x1c93c0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c93c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c93c4:
    // 0x1c93c4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c93c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c93c8:
    // 0x1c93c8: 0x3e00008  jr          $ra
label_1c93cc:
    if (ctx->pc == 0x1C93CCu) {
        ctx->pc = 0x1C93D0u;
        goto label_fallthrough_0x1c93c8;
    }
    ctx->pc = 0x1C93C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C93C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c93c8:
    ctx->pc = 0x1C93D0u;
}
