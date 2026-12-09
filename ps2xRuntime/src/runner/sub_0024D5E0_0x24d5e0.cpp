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

// Function: sub_0024D5E0
// Address: 0x24d5e0 - 0x24d640
void sub_0024D5E0_0x24d5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D5E0_0x24d5e0");
#endif

    switch (ctx->pc) {
        case 0x24d60cu: goto label_24d60c;
        case 0x24d628u: goto label_24d628;
        default: break;
    }

    ctx->pc = 0x24d5e0u;

    // 0x24d5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d5e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24d5e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d5e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d5ec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24d5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24d5f0: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x24d5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x24d5f4: 0x19e00006  blez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x24D5F4u;
    {
        const bool branch_taken_0x24d5f4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x24D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D5F4u;
        // 0x24d5f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d5f4) {
            ctx->pc = 0x24D610u;
            goto label_24d610;
        }
    }
    ctx->pc = 0x24D5FCu;
    // 0x24d5fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24d5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d600: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24d600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d604: 0xc093516  jal         func_24D458
    ctx->pc = 0x24D604u;
    SET_GPR_U32(ctx, 31, 0x24D60Cu);
    ctx->pc = 0x24D608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D604u;
    // 0x24d608: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x24D604u, 0x24D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D60Cu;
label_24d60c:
    // 0x24d60c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x24d60cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_24d610:
    // 0x24d610: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x24d610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d614: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d614u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d618: 0xadcffffc  sw          $t7, -0x4($t6)
    ctx->pc = 0x24d618u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
    // 0x24d61c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24d61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d620: 0x3e00008  jr          $ra
    ctx->pc = 0x24D620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D620u;
        // 0x24d624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D628u;
label_24d628:
    // 0x24d628: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x24d628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x24d62c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D62Cu;
        // 0x24d630: 0x24423760  addiu       $v0, $v0, 0x3760 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D634u;
    // 0x24d634: 0x0  nop
    ctx->pc = 0x24d634u;
    // NOP
    // 0x24d638: 0x3e00008  jr          $ra
    ctx->pc = 0x24D638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D638u;
        // 0x24d63c: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D640u;
}
