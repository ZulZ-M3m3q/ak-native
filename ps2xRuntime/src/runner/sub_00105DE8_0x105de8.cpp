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

// Function: sub_00105DE8
// Address: 0x105de8 - 0x105e78
void sub_00105DE8_0x105de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105DE8_0x105de8");
#endif

    switch (ctx->pc) {
        case 0x105e04u: goto label_105e04;
        case 0x105e5cu: goto label_105e5c;
        case 0x105e6cu: goto label_105e6c;
        default: break;
    }

    ctx->pc = 0x105de8u;

    // 0x105de8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105dec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x105decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x105df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105df4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x105df4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x105df8: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x105df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x105dfc: 0xc059b40  jal         func_166D00
    ctx->pc = 0x105DFCu;
    SET_GPR_U32(ctx, 31, 0x105E04u);
    ctx->pc = 0x105E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105DFCu;
    // 0x105e00: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x105DFCu, 0x105E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105E04u;
label_105e04:
    // 0x105e04: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x105E04u;
    {
        const bool branch_taken_0x105e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105E04u;
        // 0x105e08: 0x40602d  daddu       $t4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105e04) {
            ctx->pc = 0x105E6Cu;
            goto label_105e6c;
        }
    }
    ctx->pc = 0x105E0Cu;
    // 0x105e0c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x105e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x105e10: 0x944d0006  lhu         $t5, 0x6($v0)
    ctx->pc = 0x105e10u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x105e14: 0x25ef3740  addiu       $t7, $t7, 0x3740
    ctx->pc = 0x105e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14144));
    // 0x105e18: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x105e18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x105e1c: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x105e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x105e20: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x105e20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x105e24: 0x25ce5398  addiu       $t6, $t6, 0x5398
    ctx->pc = 0x105e24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21400));
    // 0x105e28: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x105e28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x105e2c: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x105e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x105e30: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x105e30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x105e34: 0x25ef5820  addiu       $t7, $t7, 0x5820
    ctx->pc = 0x105e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22560));
    // 0x105e38: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x105e38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x105e3c: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x105e3cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x105e40: 0xac4f0024  sw          $t7, 0x24($v0)
    ctx->pc = 0x105e40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 15));
    // 0x105e44: 0xac400044  sw          $zero, 0x44($v0)
    ctx->pc = 0x105e44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 0));
    // 0x105e48: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x105e48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x105e4c: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x105e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    // 0x105e50: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x105e50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    // 0x105e54: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x105e54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x105e58: 0xac400054  sw          $zero, 0x54($v0)
    ctx->pc = 0x105e58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 0));
label_105e5c:
    // 0x105e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105e60: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x105e60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105e64: 0x3e00008  jr          $ra
    ctx->pc = 0x105E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105E64u;
        // 0x105e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105E6Cu;
label_105e6c:
    // 0x105e6c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x105E6Cu;
    {
        const bool branch_taken_0x105e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105E6Cu;
        // 0x105e70: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105e6c) {
            ctx->pc = 0x105E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105e5c;
        }
    }
    ctx->pc = 0x105E74u;
    // 0x105e74: 0x0  nop
    ctx->pc = 0x105e74u;
    // NOP
    ctx->pc = 0x105e78u;
}
