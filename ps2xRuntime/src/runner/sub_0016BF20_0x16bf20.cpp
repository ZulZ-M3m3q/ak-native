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

// Function: sub_0016BF20
// Address: 0x16bf20 - 0x16bf70
void sub_0016BF20_0x16bf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BF20_0x16bf20");
#endif

    switch (ctx->pc) {
        case 0x16bf20u: goto label_16bf20;
        case 0x16bf24u: goto label_16bf24;
        case 0x16bf28u: goto label_16bf28;
        case 0x16bf2cu: goto label_16bf2c;
        case 0x16bf30u: goto label_16bf30;
        case 0x16bf34u: goto label_16bf34;
        case 0x16bf38u: goto label_16bf38;
        case 0x16bf3cu: goto label_16bf3c;
        case 0x16bf40u: goto label_16bf40;
        case 0x16bf44u: goto label_16bf44;
        case 0x16bf48u: goto label_16bf48;
        case 0x16bf4cu: goto label_16bf4c;
        case 0x16bf50u: goto label_16bf50;
        case 0x16bf54u: goto label_16bf54;
        case 0x16bf58u: goto label_16bf58;
        case 0x16bf5cu: goto label_16bf5c;
        case 0x16bf60u: goto label_16bf60;
        case 0x16bf64u: goto label_16bf64;
        case 0x16bf68u: goto label_16bf68;
        case 0x16bf6cu: goto label_16bf6c;
        default: break;
    }

    ctx->pc = 0x16bf20u;

label_16bf20:
    // 0x16bf20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bf24:
    // 0x16bf24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bf28:
    // 0x16bf28: 0x8c8d00e0  lw          $t5, 0xE0($a0)
    ctx->pc = 0x16bf28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
label_16bf2c:
    // 0x16bf2c: 0x11a0000c  beqz        $t5, . + 4 + (0xC << 2)
label_16bf30:
    if (ctx->pc == 0x16BF30u) {
        ctx->pc = 0x16BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF2Cu;
        // 0x16bf30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BF34u;
        goto label_16bf34;
    }
    ctx->pc = 0x16BF2Cu;
    {
        const bool branch_taken_0x16bf2c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF2Cu;
        // 0x16bf30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bf2c) {
            ctx->pc = 0x16BF60u;
            goto label_16bf60;
        }
    }
    ctx->pc = 0x16BF34u;
label_16bf34:
    // 0x16bf34: 0x8c8f0120  lw          $t7, 0x120($a0)
    ctx->pc = 0x16bf34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 288)));
label_16bf38:
    // 0x16bf38: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x16bf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_16bf3c:
    // 0x16bf3c: 0x19e0000a  blez        $t7, . + 4 + (0xA << 2)
label_16bf40:
    if (ctx->pc == 0x16BF40u) {
        ctx->pc = 0x16BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF3Cu;
        // 0x16bf40: 0xac8f0120  sw          $t7, 0x120($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BF44u;
        goto label_16bf44;
    }
    ctx->pc = 0x16BF3Cu;
    {
        const bool branch_taken_0x16bf3c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x16BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF3Cu;
        // 0x16bf40: 0xac8f0120  sw          $t7, 0x120($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 288), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bf3c) {
            ctx->pc = 0x16BF68u;
            goto label_16bf68;
        }
    }
    ctx->pc = 0x16BF44u;
label_16bf44:
    // 0x16bf44: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16bf44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bf48:
    // 0x16bf48: 0xac8f011c  sw          $t7, 0x11C($a0)
    ctx->pc = 0x16bf48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 15));
label_16bf4c:
    // 0x16bf4c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x16bf4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16bf50:
    // 0x16bf50: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x16bf50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_16bf54:
    // 0x16bf54: 0x1e0f809  jalr        $t7
label_16bf58:
    if (ctx->pc == 0x16BF58u) {
        ctx->pc = 0x16BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF54u;
        // 0x16bf58: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BF5Cu;
        goto label_16bf5c;
    }
    ctx->pc = 0x16BF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16BF5Cu);
        ctx->pc = 0x16BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF54u;
        // 0x16bf58: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BF54u, 0x16BF5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BF5Cu;
label_16bf5c:
    // 0x16bf5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bf60:
    // 0x16bf60: 0x3e00008  jr          $ra
label_16bf64:
    if (ctx->pc == 0x16BF64u) {
        ctx->pc = 0x16BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF60u;
        // 0x16bf64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BF68u;
        goto label_16bf68;
    }
    ctx->pc = 0x16BF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF60u;
        // 0x16bf64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BF68u;
label_16bf68:
    // 0x16bf68: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_16bf6c:
    if (ctx->pc == 0x16BF6Cu) {
        ctx->pc = 0x16BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF68u;
        // 0x16bf6c: 0xac80011c  sw          $zero, 0x11C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BF70u;
        goto label_fallthrough_0x16bf68;
    }
    ctx->pc = 0x16BF68u;
    {
        const bool branch_taken_0x16bf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BF68u;
        // 0x16bf6c: 0xac80011c  sw          $zero, 0x11C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bf68) {
            ctx->pc = 0x16BF4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16bf4c;
        }
    }
label_fallthrough_0x16bf68:
    ctx->pc = 0x16BF70u;
}
