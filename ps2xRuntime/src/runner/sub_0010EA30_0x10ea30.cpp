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

// Function: sub_0010EA30
// Address: 0x10ea30 - 0x10ea88
void sub_0010EA30_0x10ea30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EA30_0x10ea30");
#endif

    switch (ctx->pc) {
        case 0x10ea74u: goto label_10ea74;
        default: break;
    }

    ctx->pc = 0x10ea30u;

    // 0x10ea30: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10ea30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10ea34: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10ea34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10ea38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ea38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10ea3c: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x10ea3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10ea40: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10ea40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10ea44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ea44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ea48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10ea48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10ea4c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x10ea4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10ea50: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10ea50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10ea54: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x10EA54u;
    {
        const bool branch_taken_0x10ea54 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA54u;
        // 0x10ea58: 0x8f8021  addu        $s0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ea54) {
            ctx->pc = 0x10EA74u;
            goto label_10ea74;
        }
    }
    ctx->pc = 0x10EA5Cu;
    // 0x10ea5c: 0x5a00005  bltz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x10EA5Cu;
    {
        const bool branch_taken_0x10ea5c = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x10EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA5Cu;
        // 0x10ea60: 0x29af0003  slti        $t7, $t5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ea5c) {
            ctx->pc = 0x10EA74u;
            goto label_10ea74;
        }
    }
    ctx->pc = 0x10EA64u;
    // 0x10ea64: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10EA64u;
    {
        const bool branch_taken_0x10ea64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ea64) {
            ctx->pc = 0x10EA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EA64u;
            // 0x10ea68: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EA78u;
            goto label_10ea78;
        }
    }
    ctx->pc = 0x10EA6Cu;
    // 0x10ea6c: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10EA6Cu;
    SET_GPR_U32(ctx, 31, 0x10EA74u);
    ctx->pc = 0x10EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EA6Cu;
    // 0x10ea70: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10EA6Cu, 0x10EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EA74u;
label_10ea74:
    // 0x10ea74: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x10ea74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_10ea78:
    // 0x10ea78: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10ea78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ea7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ea7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ea80: 0x3e00008  jr          $ra
    ctx->pc = 0x10EA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA80u;
        // 0x10ea84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EA88u;
}
