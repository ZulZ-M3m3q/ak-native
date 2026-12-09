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

// Function: sub_0017E528
// Address: 0x17e528 - 0x17e5d4
void sub_0017E528_0x17e528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E528_0x17e528");
#endif

    switch (ctx->pc) {
        case 0x17e53cu: goto label_17e53c;
        case 0x17e54cu: goto label_17e54c;
        case 0x17e568u: goto label_17e568;
        case 0x17e58cu: goto label_17e58c;
        case 0x17e598u: goto label_17e598;
        case 0x17e5a0u: goto label_17e5a0;
        case 0x17e5bcu: goto label_17e5bc;
        default: break;
    }

    ctx->pc = 0x17e528u;

    // 0x17e528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17e528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17e52c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17e52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17e530: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17e530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17e534: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17e534u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e538: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17e538u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_17e53c:
    // 0x17e53c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e53cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e540: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e544: 0xc082918  jal         func_20A460
    ctx->pc = 0x17E544u;
    SET_GPR_U32(ctx, 31, 0x17E54Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17E544u, 0x17E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E54Cu;
label_17e54c:
    // 0x17e54c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e54cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e550: 0x8def0080  lw          $t7, 0x80($t7)
    ctx->pc = 0x17e550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 128)));
    // 0x17e554: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17e554u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17e558: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e55c: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e560: 0xc082910  jal         func_20A440
    ctx->pc = 0x17E560u;
    SET_GPR_U32(ctx, 31, 0x17E568u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17E560u, 0x17E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E568u;
label_17e568:
    // 0x17e568: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17e568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e56c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E56Cu;
    {
        const bool branch_taken_0x17e56c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e56c) {
            ctx->pc = 0x17E58Cu;
            goto label_17e58c;
        }
    }
    ctx->pc = 0x17E574u;
    // 0x17e574: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e574u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e578: 0x8def41a0  lw          $t7, 0x41A0($t7)
    ctx->pc = 0x17e578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16800)));
    // 0x17e57c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E57Cu;
    {
        const bool branch_taken_0x17e57c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e57c) {
            ctx->pc = 0x17E58Cu;
            goto label_17e58c;
        }
    }
    ctx->pc = 0x17E584u;
    // 0x17e584: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17E584u;
    {
        const bool branch_taken_0x17e584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e584) {
            ctx->pc = 0x17E5A0u;
            goto label_17e5a0;
        }
    }
    ctx->pc = 0x17E58Cu;
label_17e58c:
    // 0x17e58c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17e58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e590: 0xc05f975  jal         func_17E5D4
    ctx->pc = 0x17E590u;
    SET_GPR_U32(ctx, 31, 0x17E598u);
    ctx->pc = 0x17E5D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E5D4u, 0x17E590u, 0x17E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E598u;
label_17e598:
    // 0x17e598: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x17E598u;
    {
        const bool branch_taken_0x17e598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e598) {
            ctx->pc = 0x17E53Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e53c;
        }
    }
    ctx->pc = 0x17E5A0u;
label_17e5a0:
    // 0x17e5a0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e5a4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x17e5a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e5a8: 0xadee41a0  sw          $t6, 0x41A0($t7)
    ctx->pc = 0x17e5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16800), GPR_U32(ctx, 14));
    // 0x17e5ac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e5acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e5b0: 0xade0419c  sw          $zero, 0x419C($t7)
    ctx->pc = 0x17e5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16796), GPR_U32(ctx, 0));
    // 0x17e5b4: 0xc082898  jal         func_20A260
    ctx->pc = 0x17E5B4u;
    SET_GPR_U32(ctx, 31, 0x17E5BCu);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x17E5B4u, 0x17E5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E5BCu;
label_17e5bc:
    // 0x17e5bc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17e5bcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e5c0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17e5c0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e5c4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17e5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17e5c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17e5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17e5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x17E5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E5D4u;
}
