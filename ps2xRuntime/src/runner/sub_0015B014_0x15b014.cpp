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

// Function: sub_0015B014
// Address: 0x15b014 - 0x15b0a4
void sub_0015B014_0x15b014(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B014_0x15b014");
#endif

    switch (ctx->pc) {
        case 0x15b044u: goto label_15b044;
        case 0x15b068u: goto label_15b068;
        case 0x15b074u: goto label_15b074;
        case 0x15b084u: goto label_15b084;
        default: break;
    }

    ctx->pc = 0x15b014u;

    // 0x15b014: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15b014u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15b018: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15b018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15b01c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15b01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15b020: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15b020u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b024: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15b024u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15b028: 0xafc50008  sw          $a1, 0x8($fp)
    ctx->pc = 0x15b028u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 5));
    // 0x15b02c: 0xafc6000c  sw          $a2, 0xC($fp)
    ctx->pc = 0x15b02cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 6));
    // 0x15b030: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15b030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15b034: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15B034u;
    {
        const bool branch_taken_0x15b034 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b034) {
            ctx->pc = 0x15B044u;
            goto label_15b044;
        }
    }
    ctx->pc = 0x15B03Cu;
    // 0x15b03c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x15B03Cu;
    {
        const bool branch_taken_0x15b03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B03Cu;
        // 0x15b040: 0xffc00018  sd          $zero, 0x18($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b03c) {
            ctx->pc = 0x15B08Cu;
            goto label_15b08c;
        }
    }
    ctx->pc = 0x15B044u;
label_15b044:
    // 0x15b044: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15b044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15b048: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b048u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b04c: 0x93cf0010  lbu         $t7, 0x10($fp)
    ctx->pc = 0x15b04cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b050: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x15B050u;
    {
        const bool branch_taken_0x15b050 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b050) {
            ctx->pc = 0x15B074u;
            goto label_15b074;
        }
    }
    ctx->pc = 0x15B058u;
    // 0x15b058: 0xdfc40000  ld          $a0, 0x0($fp)
    ctx->pc = 0x15b058u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15b05c: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x15b05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15b060: 0xc056c29  jal         func_15B0A4
    ctx->pc = 0x15B060u;
    SET_GPR_U32(ctx, 31, 0x15B068u);
    ctx->pc = 0x15B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B060u;
    // 0x15b064: 0x8fc6000c  lw          $a2, 0xC($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B0A4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B0A4u, 0x15B060u, 0x15B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B068u;
label_15b068:
    // 0x15b068: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15b068u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b06c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15B06Cu;
    {
        const bool branch_taken_0x15b06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B06Cu;
        // 0x15b070: 0xffcf0018  sd          $t7, 0x18($fp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b06c) {
            ctx->pc = 0x15B08Cu;
            goto label_15b08c;
        }
    }
    ctx->pc = 0x15B074u;
label_15b074:
    // 0x15b074: 0xdfc40000  ld          $a0, 0x0($fp)
    ctx->pc = 0x15b074u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15b078: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x15b078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15b07c: 0xc056e1e  jal         func_15B878
    ctx->pc = 0x15B07Cu;
    SET_GPR_U32(ctx, 31, 0x15B084u);
    ctx->pc = 0x15B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B07Cu;
    // 0x15b080: 0x8fc6000c  lw          $a2, 0xC($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B878u, 0x15B07Cu, 0x15B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B084u;
label_15b084:
    // 0x15b084: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15b084u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b088: 0xffcf0018  sd          $t7, 0x18($fp)
    ctx->pc = 0x15b088u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 15));
label_15b08c:
    // 0x15b08c: 0xdfc20018  ld          $v0, 0x18($fp)
    ctx->pc = 0x15b08cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15b090: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15b090u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b094: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15b094u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b098: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15b098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15b09c: 0x3e00008  jr          $ra
    ctx->pc = 0x15B09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B09Cu;
        // 0x15b0a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B0A4u;
}
