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

// Function: sub_001C9FF8
// Address: 0x1c9ff8 - 0x1ca0b0
void sub_001C9FF8_0x1c9ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9FF8_0x1c9ff8");
#endif

    switch (ctx->pc) {
        case 0x1ca014u: goto label_1ca014;
        case 0x1ca02cu: goto label_1ca02c;
        case 0x1ca038u: goto label_1ca038;
        case 0x1ca074u: goto label_1ca074;
        case 0x1ca08cu: goto label_1ca08c;
        default: break;
    }

    ctx->pc = 0x1c9ff8u;

    // 0x1c9ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c9ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c9ffc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c9ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ca000: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ca000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ca004: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca004u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca008: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1ca00c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1CA00Cu;
    SET_GPR_U32(ctx, 31, 0x1CA014u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1CA00Cu, 0x1CA014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA014u;
label_1ca014:
    // 0x1ca014: 0x8f8fa3c4  lw          $t7, -0x5C3C($gp)
    ctx->pc = 0x1ca014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943684)));
    // 0x1ca018: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CA018u;
    {
        const bool branch_taken_0x1ca018 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca018) {
            ctx->pc = 0x1CA038u;
            goto label_1ca038;
        }
    }
    ctx->pc = 0x1CA020u;
    // 0x1ca020: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1ca024: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CA024u;
    SET_GPR_U32(ctx, 31, 0x1CA02Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA024u, 0x1CA02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA02Cu;
label_1ca02c:
    // 0x1ca02c: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1ca02cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
    // 0x1ca030: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1CA030u;
    {
        const bool branch_taken_0x1ca030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca030) {
            ctx->pc = 0x1CA094u;
            goto label_1ca094;
        }
    }
    ctx->pc = 0x1CA038u;
label_1ca038:
    // 0x1ca038: 0x8f8fa3c4  lw          $t7, -0x5C3C($gp)
    ctx->pc = 0x1ca038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943684)));
    // 0x1ca03c: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x1ca03cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x1ca040: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1ca040u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca044: 0x8f8fa3bc  lw          $t7, -0x5C44($gp)
    ctx->pc = 0x1ca044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943676)));
    // 0x1ca048: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1ca048u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1ca04c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca04cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca050: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1ca050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1ca054: 0xaf8fa3c4  sw          $t7, -0x5C3C($gp)
    ctx->pc = 0x1ca054u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943684), GPR_U32(ctx, 15));
    // 0x1ca058: 0x8f8ea3bc  lw          $t6, -0x5C44($gp)
    ctx->pc = 0x1ca058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943676)));
    // 0x1ca05c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1ca05cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ca060: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA060u;
    {
        const bool branch_taken_0x1ca060 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ca060) {
            ctx->pc = 0x1CA074u;
            goto label_1ca074;
        }
    }
    ctx->pc = 0x1CA068u;
    // 0x1ca068: 0xaf80a3bc  sw          $zero, -0x5C44($gp)
    ctx->pc = 0x1ca068u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943676), GPR_U32(ctx, 0));
    // 0x1ca06c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA06Cu;
    {
        const bool branch_taken_0x1ca06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca06c) {
            ctx->pc = 0x1CA080u;
            goto label_1ca080;
        }
    }
    ctx->pc = 0x1CA074u;
label_1ca074:
    // 0x1ca074: 0x8f8fa3bc  lw          $t7, -0x5C44($gp)
    ctx->pc = 0x1ca074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943676)));
    // 0x1ca078: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ca078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ca07c: 0xaf8fa3bc  sw          $t7, -0x5C44($gp)
    ctx->pc = 0x1ca07cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943676), GPR_U32(ctx, 15));
label_1ca080:
    // 0x1ca080: 0x8f84a3b4  lw          $a0, -0x5C4C($gp)
    ctx->pc = 0x1ca080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943668)));
    // 0x1ca084: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CA084u;
    SET_GPR_U32(ctx, 31, 0x1CA08Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CA084u, 0x1CA08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA08Cu;
label_1ca08c:
    // 0x1ca08c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca08cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca090: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ca090u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ca094:
    // 0x1ca094: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x1ca094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca098: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca098u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca09c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ca09cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca0a0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ca0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ca0a4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ca0a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ca0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA0B0u;
}
