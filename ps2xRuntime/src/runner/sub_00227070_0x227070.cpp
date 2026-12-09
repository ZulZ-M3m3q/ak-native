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

// Function: sub_00227070
// Address: 0x227070 - 0x2270d8
void sub_00227070_0x227070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227070_0x227070");
#endif

    switch (ctx->pc) {
        case 0x227070u: goto label_227070;
        case 0x227074u: goto label_227074;
        case 0x227078u: goto label_227078;
        case 0x22707cu: goto label_22707c;
        case 0x227080u: goto label_227080;
        case 0x227084u: goto label_227084;
        case 0x227088u: goto label_227088;
        case 0x22708cu: goto label_22708c;
        case 0x227090u: goto label_227090;
        case 0x227094u: goto label_227094;
        case 0x227098u: goto label_227098;
        case 0x22709cu: goto label_22709c;
        case 0x2270a0u: goto label_2270a0;
        case 0x2270a4u: goto label_2270a4;
        case 0x2270a8u: goto label_2270a8;
        case 0x2270acu: goto label_2270ac;
        case 0x2270b0u: goto label_2270b0;
        case 0x2270b4u: goto label_2270b4;
        case 0x2270b8u: goto label_2270b8;
        case 0x2270bcu: goto label_2270bc;
        case 0x2270c0u: goto label_2270c0;
        case 0x2270c4u: goto label_2270c4;
        case 0x2270c8u: goto label_2270c8;
        case 0x2270ccu: goto label_2270cc;
        case 0x2270d0u: goto label_2270d0;
        case 0x2270d4u: goto label_2270d4;
        default: break;
    }

    ctx->pc = 0x227070u;

label_227070:
    // 0x227070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_227074:
    // 0x227074: 0x252b0040  addiu       $t3, $t1, 0x40
    ctx->pc = 0x227074u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
label_227078:
    // 0x227078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x227078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_22707c:
    // 0x22707c: 0x8c8d0024  lw          $t5, 0x24($a0)
    ctx->pc = 0x22707cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_227080:
    // 0x227080: 0x11a00011  beqz        $t5, . + 4 + (0x11 << 2)
label_227084:
    if (ctx->pc == 0x227084u) {
        ctx->pc = 0x227084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227080u;
        // 0x227084: 0x252a0050  addiu       $t2, $t1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227088u;
        goto label_227088;
    }
    ctx->pc = 0x227080u;
    {
        const bool branch_taken_0x227080 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x227084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227080u;
        // 0x227084: 0x252a0050  addiu       $t2, $t1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227080) {
            ctx->pc = 0x2270C8u;
            goto label_2270c8;
        }
    }
    ctx->pc = 0x227088u;
label_227088:
    // 0x227088: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
label_22708c:
    if (ctx->pc == 0x22708Cu) {
        ctx->pc = 0x22708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227088u;
        // 0x22708c: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227090u;
        goto label_227090;
    }
    ctx->pc = 0x227088u;
    {
        const bool branch_taken_0x227088 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x22708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227088u;
        // 0x22708c: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227088) {
            ctx->pc = 0x227094u;
            goto label_227094;
        }
    }
    ctx->pc = 0x227090u;
label_227090:
    // 0x227090: 0x8ccc00d0  lw          $t4, 0xD0($a2)
    ctx->pc = 0x227090u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 208)));
label_227094:
    // 0x227094: 0x8d2e0064  lw          $t6, 0x64($t1)
    ctx->pc = 0x227094u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 100)));
label_227098:
    // 0x227098: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x227098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_22709c:
    // 0x22709c: 0x8d2f0060  lw          $t7, 0x60($t1)
    ctx->pc = 0x22709cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 96)));
label_2270a0:
    // 0x2270a0: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x2270a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_2270a4:
    // 0x2270a4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x2270a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_2270a8:
    // 0x2270a8: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x2270a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
label_2270ac:
    // 0x2270ac: 0xafab000c  sw          $t3, 0xC($sp)
    ctx->pc = 0x2270acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 11));
label_2270b0:
    // 0x2270b0: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x2270b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
label_2270b4:
    // 0x2270b4: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x2270b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
label_2270b8:
    // 0x2270b8: 0xafae001c  sw          $t6, 0x1C($sp)
    ctx->pc = 0x2270b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 14));
label_2270bc:
    // 0x2270bc: 0xafa90014  sw          $t1, 0x14($sp)
    ctx->pc = 0x2270bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 9));
label_2270c0:
    // 0x2270c0: 0x1a0f809  jalr        $t5
label_2270c4:
    if (ctx->pc == 0x2270C4u) {
        ctx->pc = 0x2270C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270C0u;
        // 0x2270c4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2270C8u;
        goto label_2270c8;
    }
    ctx->pc = 0x2270C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x2270C8u);
        ctx->pc = 0x2270C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270C0u;
        // 0x2270c4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2270C0u, 0x2270C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2270C8u;
label_2270c8:
    // 0x2270c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2270c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2270cc:
    // 0x2270cc: 0x3e00008  jr          $ra
label_2270d0:
    if (ctx->pc == 0x2270D0u) {
        ctx->pc = 0x2270D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270CCu;
        // 0x2270d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2270D4u;
        goto label_2270d4;
    }
    ctx->pc = 0x2270CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2270D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2270CCu;
        // 0x2270d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2270CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2270D4u;
label_2270d4:
    // 0x2270d4: 0x0  nop
    ctx->pc = 0x2270d4u;
    // NOP
    ctx->pc = 0x2270d8u;
}
