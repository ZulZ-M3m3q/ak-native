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

// Function: sub_0011DB28
// Address: 0x11db28 - 0x11dba0
void sub_0011DB28_0x11db28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DB28_0x11db28");
#endif

    switch (ctx->pc) {
        case 0x11db40u: goto label_11db40;
        case 0x11db4cu: goto label_11db4c;
        case 0x11db58u: goto label_11db58;
        case 0x11db60u: goto label_11db60;
        case 0x11db90u: goto label_11db90;
        default: break;
    }

    ctx->pc = 0x11db28u;

    // 0x11db28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11db28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11db2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11db2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11db30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11db30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11db34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11db34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11db38: 0xc041c66  jal         func_107198
    ctx->pc = 0x11DB38u;
    SET_GPR_U32(ctx, 31, 0x11DB40u);
    ctx->pc = 0x11DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DB38u;
    // 0x11db3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11DB38u, 0x11DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DB40u;
label_11db40:
    // 0x11db40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11db40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11db44: 0xc05951e  jal         func_165478
    ctx->pc = 0x11DB44u;
    SET_GPR_U32(ctx, 31, 0x11DB4Cu);
    ctx->pc = 0x11DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DB44u;
    // 0x11db48: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11DB44u, 0x11DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DB4Cu;
label_11db4c:
    // 0x11db4c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11db4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11db50: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DB50u;
    SET_GPR_U32(ctx, 31, 0x11DB58u);
    ctx->pc = 0x11DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DB50u;
    // 0x11db54: 0x24847198  addiu       $a0, $a0, 0x7198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DB50u, 0x11DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DB58u;
label_11db58:
    // 0x11db58: 0xc047672  jal         func_11D9C8
    ctx->pc = 0x11DB58u;
    SET_GPR_U32(ctx, 31, 0x11DB60u);
    ctx->pc = 0x11DB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DB58u;
    // 0x11db5c: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9C8u, 0x11DB58u, 0x11DB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DB60u;
label_11db60:
    // 0x11db60: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11db60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11db64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11db64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11db68: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11DB68u;
    {
        const bool branch_taken_0x11db68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DB68u;
        // 0x11db6c: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11db68) {
            ctx->pc = 0x11DB90u;
            goto label_11db90;
        }
    }
    ctx->pc = 0x11DB70u;
    // 0x11db70: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x11db70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11db74: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11db74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11db78: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11db78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11db7c: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x11db7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11db80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11db80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11db84: 0xa1ae0006  sb          $t6, 0x6($t5)
    ctx->pc = 0x11db84u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 6), (uint8_t)GPR_U32(ctx, 14));
    // 0x11db88: 0x8059c1c  j           func_167070
    ctx->pc = 0x11DB88u;
    ctx->pc = 0x11DB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DB88u;
    // 0x11db8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x11DB90u;
label_11db90:
    // 0x11db90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11db90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11db94: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11db94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11db98: 0x3e00008  jr          $ra
    ctx->pc = 0x11DB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DB98u;
        // 0x11db9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DBA0u;
}
