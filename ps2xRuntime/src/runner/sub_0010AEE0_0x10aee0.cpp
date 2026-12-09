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

// Function: sub_0010AEE0
// Address: 0x10aee0 - 0x10af80
void sub_0010AEE0_0x10aee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AEE0_0x10aee0");
#endif

    switch (ctx->pc) {
        case 0x10aef8u: goto label_10aef8;
        case 0x10af08u: goto label_10af08;
        case 0x10af20u: goto label_10af20;
        case 0x10af38u: goto label_10af38;
        case 0x10af50u: goto label_10af50;
        case 0x10af68u: goto label_10af68;
        default: break;
    }

    ctx->pc = 0x10aee0u;

    // 0x10aee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10aee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10aee4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10aee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10aee8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10aee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10aeec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10aeecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aef0: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x10AEF0u;
    SET_GPR_U32(ctx, 31, 0x10AEF8u);
    ctx->pc = 0x10AEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AEF0u;
    // 0x10aef4: 0x8c840150  lw          $a0, 0x150($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x10AEF0u, 0x10AEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AEF8u;
label_10aef8:
    // 0x10aef8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10AEF8u;
    {
        const bool branch_taken_0x10aef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10aef8) {
            ctx->pc = 0x10AEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AEF8u;
            // 0x10aefc: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AF0Cu;
            goto label_10af0c;
        }
    }
    ctx->pc = 0x10AF00u;
    // 0x10af00: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x10AF00u;
    SET_GPR_U32(ctx, 31, 0x10AF08u);
    ctx->pc = 0x10AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AF00u;
    // 0x10af04: 0x8e040150  lw          $a0, 0x150($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x10AF00u, 0x10AF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AF08u;
label_10af08:
    // 0x10af08: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x10af08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
label_10af0c:
    // 0x10af0c: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x10af0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x10af10: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10AF10u;
    {
        const bool branch_taken_0x10af10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10af10) {
            ctx->pc = 0x10AF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AF10u;
            // 0x10af14: 0xae000140  sw          $zero, 0x140($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AF24u;
            goto label_10af24;
        }
    }
    ctx->pc = 0x10AF18u;
    // 0x10af18: 0xc05c88c  jal         func_172230
    ctx->pc = 0x10AF18u;
    SET_GPR_U32(ctx, 31, 0x10AF20u);
    ctx->pc = 0x172230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172230u, 0x10AF18u, 0x10AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AF20u;
label_10af20:
    // 0x10af20: 0xae000140  sw          $zero, 0x140($s0)
    ctx->pc = 0x10af20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 0));
label_10af24:
    // 0x10af24: 0x8e04013c  lw          $a0, 0x13C($s0)
    ctx->pc = 0x10af24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x10af28: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10AF28u;
    {
        const bool branch_taken_0x10af28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10af28) {
            ctx->pc = 0x10AF2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AF28u;
            // 0x10af2c: 0xae00013c  sw          $zero, 0x13C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AF3Cu;
            goto label_10af3c;
        }
    }
    ctx->pc = 0x10AF30u;
    // 0x10af30: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10AF30u;
    SET_GPR_U32(ctx, 31, 0x10AF38u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10AF30u, 0x10AF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AF38u;
label_10af38:
    // 0x10af38: 0xae00013c  sw          $zero, 0x13C($s0)
    ctx->pc = 0x10af38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 0));
label_10af3c:
    // 0x10af3c: 0x8e040148  lw          $a0, 0x148($s0)
    ctx->pc = 0x10af3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x10af40: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10AF40u;
    {
        const bool branch_taken_0x10af40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10af40) {
            ctx->pc = 0x10AF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AF40u;
            // 0x10af44: 0xae000148  sw          $zero, 0x148($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AF54u;
            goto label_10af54;
        }
    }
    ctx->pc = 0x10AF48u;
    // 0x10af48: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10AF48u;
    SET_GPR_U32(ctx, 31, 0x10AF50u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10AF48u, 0x10AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AF50u;
label_10af50:
    // 0x10af50: 0xae000148  sw          $zero, 0x148($s0)
    ctx->pc = 0x10af50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 0));
label_10af54:
    // 0x10af54: 0x8e040154  lw          $a0, 0x154($s0)
    ctx->pc = 0x10af54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x10af58: 0x4820006  bltzl       $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10AF58u;
    {
        const bool branch_taken_0x10af58 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x10af58) {
            ctx->pc = 0x10AF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AF58u;
            // 0x10af5c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AF74u;
            goto label_10af74;
        }
    }
    ctx->pc = 0x10AF60u;
    // 0x10af60: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10AF60u;
    SET_GPR_U32(ctx, 31, 0x10AF68u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10AF60u, 0x10AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AF68u;
label_10af68:
    // 0x10af68: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x10af68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10af6c: 0xae0f0154  sw          $t7, 0x154($s0)
    ctx->pc = 0x10af6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 15));
    // 0x10af70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10af70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10af74:
    // 0x10af74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10af74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10af78: 0x3e00008  jr          $ra
    ctx->pc = 0x10AF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AF78u;
        // 0x10af7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AF80u;
}
