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

// Function: sub_00226CD8
// Address: 0x226cd8 - 0x226d30
void sub_00226CD8_0x226cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226CD8_0x226cd8");
#endif

    switch (ctx->pc) {
        case 0x226cd8u: goto label_226cd8;
        case 0x226cdcu: goto label_226cdc;
        case 0x226ce0u: goto label_226ce0;
        case 0x226ce4u: goto label_226ce4;
        case 0x226ce8u: goto label_226ce8;
        case 0x226cecu: goto label_226cec;
        case 0x226cf0u: goto label_226cf0;
        case 0x226cf4u: goto label_226cf4;
        case 0x226cf8u: goto label_226cf8;
        case 0x226cfcu: goto label_226cfc;
        case 0x226d00u: goto label_226d00;
        case 0x226d04u: goto label_226d04;
        case 0x226d08u: goto label_226d08;
        case 0x226d0cu: goto label_226d0c;
        case 0x226d10u: goto label_226d10;
        case 0x226d14u: goto label_226d14;
        case 0x226d18u: goto label_226d18;
        case 0x226d1cu: goto label_226d1c;
        case 0x226d20u: goto label_226d20;
        case 0x226d24u: goto label_226d24;
        case 0x226d28u: goto label_226d28;
        case 0x226d2cu: goto label_226d2c;
        default: break;
    }

    ctx->pc = 0x226cd8u;

label_226cd8:
    // 0x226cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x226cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_226cdc:
    // 0x226cdc: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x226cdcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_226ce0:
    // 0x226ce0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x226ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_226ce4:
    // 0x226ce4: 0x24eb0040  addiu       $t3, $a3, 0x40
    ctx->pc = 0x226ce4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
label_226ce8:
    // 0x226ce8: 0x24ea0050  addiu       $t2, $a3, 0x50
    ctx->pc = 0x226ce8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 80));
label_226cec:
    // 0x226cec: 0x8c8c0020  lw          $t4, 0x20($a0)
    ctx->pc = 0x226cecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_226cf0:
    // 0x226cf0: 0x1180000c  beqz        $t4, . + 4 + (0xC << 2)
label_226cf4:
    if (ctx->pc == 0x226CF4u) {
        ctx->pc = 0x226CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CF0u;
        // 0x226cf4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226CF8u;
        goto label_226cf8;
    }
    ctx->pc = 0x226CF0u;
    {
        const bool branch_taken_0x226cf0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x226CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CF0u;
        // 0x226cf4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226cf0) {
            ctx->pc = 0x226D24u;
            goto label_226d24;
        }
    }
    ctx->pc = 0x226CF8u;
label_226cf8:
    // 0x226cf8: 0x8cee0064  lw          $t6, 0x64($a3)
    ctx->pc = 0x226cf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
label_226cfc:
    // 0x226cfc: 0x8cef0060  lw          $t7, 0x60($a3)
    ctx->pc = 0x226cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_226d00:
    // 0x226d00: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x226d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_226d04:
    // 0x226d04: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x226d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
label_226d08:
    // 0x226d08: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x226d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
label_226d0c:
    // 0x226d0c: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x226d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
label_226d10:
    // 0x226d10: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x226d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_226d14:
    // 0x226d14: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x226d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_226d18:
    // 0x226d18: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x226d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
label_226d1c:
    // 0x226d1c: 0x180f809  jalr        $t4
label_226d20:
    if (ctx->pc == 0x226D20u) {
        ctx->pc = 0x226D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D1Cu;
        // 0x226d20: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D24u;
        goto label_226d24;
    }
    ctx->pc = 0x226D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x226D24u);
        ctx->pc = 0x226D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D1Cu;
        // 0x226d20: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D1Cu, 0x226D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226D24u;
label_226d24:
    // 0x226d24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x226d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_226d28:
    // 0x226d28: 0x3e00008  jr          $ra
label_226d2c:
    if (ctx->pc == 0x226D2Cu) {
        ctx->pc = 0x226D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D28u;
        // 0x226d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226D30u;
        goto label_fallthrough_0x226d28;
    }
    ctx->pc = 0x226D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D28u;
        // 0x226d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226d28:
    ctx->pc = 0x226D30u;
}
