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

// Function: sub_0018F7E0
// Address: 0x18f7e0 - 0x18f840
void sub_0018F7E0_0x18f7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F7E0_0x18f7e0");
#endif

    switch (ctx->pc) {
        case 0x18f818u: goto label_18f818;
        case 0x18f824u: goto label_18f824;
        case 0x18f834u: goto label_18f834;
        default: break;
    }

    ctx->pc = 0x18f7e0u;

    // 0x18f7e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f7e4: 0x288f0012  slti        $t7, $a0, 0x12
    ctx->pc = 0x18f7e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x18f7e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18f7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18f7ec: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x18F7ECu;
    {
        const bool branch_taken_0x18f7ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7ECu;
        // 0x18f7f0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f7ec) {
            ctx->pc = 0x18F828u;
            goto label_18f828;
        }
    }
    ctx->pc = 0x18F7F4u;
    // 0x18f7f4: 0x2c8f0012  sltiu       $t7, $a0, 0x12
    ctx->pc = 0x18f7f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x18f7f8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18F7F8u;
    {
        const bool branch_taken_0x18f7f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7F8u;
        // 0x18f7fc: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f7f8) {
            ctx->pc = 0x18F824u;
            goto label_18f824;
        }
    }
    ctx->pc = 0x18F800u;
    // 0x18f800: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x18f800u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x18f804: 0x25ceb978  addiu       $t6, $t6, -0x4688
    ctx->pc = 0x18f804u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949240));
    // 0x18f808: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x18f808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18f80c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x18f80cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18f810: 0x1a00008  jr          $t5
    ctx->pc = 0x18F810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x18F818u: goto label_18f818;
            case 0x18F824u: goto label_18f824;
            case 0x18F834u: goto label_18f834;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F810u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18F818u;
label_18f818:
    // 0x18f818: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x18f818u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x18f81c: 0xc060f92  jal         func_183E48
    ctx->pc = 0x18F81Cu;
    SET_GPR_U32(ctx, 31, 0x18F824u);
    ctx->pc = 0x18F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F81Cu;
    // 0x18f820: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E48u, 0x18F81Cu, 0x18F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F824u;
label_18f824:
    // 0x18f824: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f828:
    // 0x18f828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18f828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f82c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F82Cu;
        // 0x18f830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F834u;
label_18f834:
    // 0x18f834: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x18F834u;
    {
        const bool branch_taken_0x18f834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F834u;
        // 0x18f838: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f834) {
            ctx->pc = 0x18F824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f824;
        }
    }
    ctx->pc = 0x18F83Cu;
    // 0x18f83c: 0x0  nop
    ctx->pc = 0x18f83cu;
    // NOP
    ctx->pc = 0x18f840u;
}
