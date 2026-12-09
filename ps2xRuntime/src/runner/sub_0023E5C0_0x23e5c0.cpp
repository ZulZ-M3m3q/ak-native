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

// Function: sub_0023E5C0
// Address: 0x23e5c0 - 0x23e628
void sub_0023E5C0_0x23e5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E5C0_0x23e5c0");
#endif

    switch (ctx->pc) {
        case 0x23e5f8u: goto label_23e5f8;
        case 0x23e600u: goto label_23e600;
        case 0x23e604u: goto label_23e604;
        case 0x23e60cu: goto label_23e60c;
        default: break;
    }

    ctx->pc = 0x23e5c0u;

    // 0x23e5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23e5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23e5c4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x23e5c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e5cc: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x23e5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23e5d0: 0x4c1000e  bgez        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x23E5D0u;
    {
        const bool branch_taken_0x23e5d0 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x23E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E5D0u;
        // 0x23e5d4: 0x67023  negu        $t6, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e5d0) {
            ctx->pc = 0x23E60Cu;
            goto label_23e60c;
        }
    }
    ctx->pc = 0x23E5D8u;
    // 0x23e5d8: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x23e5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x23e5dc: 0xaf782a  slt         $t7, $a1, $t7
    ctx->pc = 0x23e5dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x23e5e0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x23E5E0u;
    {
        const bool branch_taken_0x23e5e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E5E0u;
        // 0x23e5e4: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e5e0) {
            ctx->pc = 0x23E600u;
            goto label_23e600;
        }
    }
    ctx->pc = 0x23E5E8u;
    // 0x23e5e8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x23e5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23e5ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x23e5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x23e5f0: 0x2484b030  addiu       $a0, $a0, -0x4FD0
    ctx->pc = 0x23e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946864));
    // 0x23e5f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23e5f8:
    // 0x23e5f8: 0x8080032  j           func_2000C8
    ctx->pc = 0x23E5F8u;
    ctx->pc = 0x23E5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E5F8u;
    // 0x23e5fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    sub_002000C8_0x2000c8(rdram, ctx, runtime); return;
    ctx->pc = 0x23E600u;
label_23e600:
    // 0x23e600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23e604:
    // 0x23e604: 0x3e00008  jr          $ra
    ctx->pc = 0x23E604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E604u;
        // 0x23e608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E60Cu;
label_23e60c:
    // 0x23e60c: 0x10c5fffd  beq         $a2, $a1, . + 4 + (-0x3 << 2)
    ctx->pc = 0x23E60Cu;
    {
        const bool branch_taken_0x23e60c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x23E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E60Cu;
        // 0x23e610: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e60c) {
            ctx->pc = 0x23E604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e604;
        }
    }
    ctx->pc = 0x23E614u;
    // 0x23e614: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x23e614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23e618: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x23e618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x23e61c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x23E61Cu;
    {
        const bool branch_taken_0x23e61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E61Cu;
        // 0x23e620: 0x2484b090  addiu       $a0, $a0, -0x4F70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e61c) {
            ctx->pc = 0x23E5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e5f8;
        }
    }
    ctx->pc = 0x23E624u;
    // 0x23e624: 0x0  nop
    ctx->pc = 0x23e624u;
    // NOP
    ctx->pc = 0x23e628u;
}
