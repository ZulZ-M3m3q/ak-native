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

// Function: sub_00212610
// Address: 0x212610 - 0x212688
void sub_00212610_0x212610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212610_0x212610");
#endif

    switch (ctx->pc) {
        case 0x212634u: goto label_212634;
        case 0x21266cu: goto label_21266c;
        default: break;
    }

    ctx->pc = 0x212610u;

    // 0x212610: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x212610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x212614: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x212614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x212618: 0x8c62458c  lw          $v0, 0x458C($v1)
    ctx->pc = 0x212618u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x34458Cu));
    // 0x21261c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x21261cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212620: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x212620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x212624: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212624u;
    {
        const bool branch_taken_0x212624 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x212628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212624u;
        // 0x212628: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212624) {
            ctx->pc = 0x212634u;
            goto label_212634;
        }
    }
    ctx->pc = 0x21262Cu;
    // 0x21262c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21262Cu;
    {
        const bool branch_taken_0x21262c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21262Cu;
        // 0x212630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21262c) {
            ctx->pc = 0x212678u;
            goto label_212678;
        }
    }
    ctx->pc = 0x212634u;
label_212634:
    // 0x212634: 0x3c070046  lui         $a3, 0x46
    ctx->pc = 0x212634u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)70 << 16));
    // 0x212638: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x212638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x21263c: 0xace5da80  sw          $a1, -0x2580($a3)
    ctx->pc = 0x21263cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x45DA80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x45DA80u, _value); } while (0);
    // 0x212640: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x212640u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x212644: 0x2484da00  addiu       $a0, $a0, -0x2600
    ctx->pc = 0x212644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957568));
    // 0x212648: 0x24e7da80  addiu       $a3, $a3, -0x2580
    ctx->pc = 0x212648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957696));
    // 0x21264c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21264cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x212650: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x212650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x212654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x212654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212658: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x212658u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21265c: 0x2609da40  addiu       $t1, $s0, -0x25C0
    ctx->pc = 0x21265cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957632));
    // 0x212660: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x212660u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212664: 0xc08384c  jal         func_20E130
    ctx->pc = 0x212664u;
    SET_GPR_U32(ctx, 31, 0x21266Cu);
    ctx->pc = 0x212668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212664u;
    // 0x212668: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x212664u, 0x21266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21266Cu;
label_21266c:
    // 0x21266c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21266Cu;
    {
        const bool branch_taken_0x21266c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x212670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21266Cu;
        // 0x212670: 0x8e02da40  lw          $v0, -0x25C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21266c) {
            ctx->pc = 0x212678u;
            goto label_212678;
        }
    }
    ctx->pc = 0x212674u;
    // 0x212674: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x212674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_212678:
    // 0x212678: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x212678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21267c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x21267cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212680: 0x3e00008  jr          $ra
    ctx->pc = 0x212680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212680u;
        // 0x212684: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212688u;
}
