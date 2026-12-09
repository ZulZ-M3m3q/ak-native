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

// Function: sub_00241BD0
// Address: 0x241bd0 - 0x241c20
void sub_00241BD0_0x241bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241BD0_0x241bd0");
#endif

    switch (ctx->pc) {
        case 0x241bf0u: goto label_241bf0;
        case 0x241bfcu: goto label_241bfc;
        case 0x241c10u: goto label_241c10;
        default: break;
    }

    ctx->pc = 0x241bd0u;

    // 0x241bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241bd4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x241bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x241bd8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x241bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x241bdc: 0x90af000c  lbu         $t7, 0xC($a1)
    ctx->pc = 0x241bdcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x241be0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x241BE0u;
    {
        const bool branch_taken_0x241be0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x241BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241BE0u;
        // 0x241be4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241be0) {
            ctx->pc = 0x241C10u;
            goto label_241c10;
        }
    }
    ctx->pc = 0x241BE8u;
    // 0x241be8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x241be8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x241bec: 0x25e5b3b8  addiu       $a1, $t7, -0x4C48
    ctx->pc = 0x241becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947768));
label_241bf0:
    // 0x241bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x241bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241bf4: 0xc08d2a2  jal         func_234A88
    ctx->pc = 0x241BF4u;
    SET_GPR_U32(ctx, 31, 0x241BFCu);
    ctx->pc = 0x241BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241BF4u;
    // 0x241bf8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x241BF4u, 0x241BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BFCu;
label_241bfc:
    // 0x241bfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x241bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241c00: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x241c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x241c04: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x241c04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241c08: 0x3e00008  jr          $ra
    ctx->pc = 0x241C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C08u;
        // 0x241c0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241C10u;
label_241c10:
    // 0x241c10: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x241c10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x241c14: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x241C14u;
    {
        const bool branch_taken_0x241c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C14u;
        // 0x241c18: 0x25e5b3c0  addiu       $a1, $t7, -0x4C40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c14) {
            ctx->pc = 0x241BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241bf0;
        }
    }
    ctx->pc = 0x241C1Cu;
    // 0x241c1c: 0x0  nop
    ctx->pc = 0x241c1cu;
    // NOP
    ctx->pc = 0x241c20u;
}
