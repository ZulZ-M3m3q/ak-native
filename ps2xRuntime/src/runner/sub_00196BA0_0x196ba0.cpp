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

// Function: sub_00196BA0
// Address: 0x196ba0 - 0x196bf0
void sub_00196BA0_0x196ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196BA0_0x196ba0");
#endif

    switch (ctx->pc) {
        case 0x196ba0u: goto label_196ba0;
        case 0x196ba4u: goto label_196ba4;
        case 0x196ba8u: goto label_196ba8;
        case 0x196bacu: goto label_196bac;
        case 0x196bb0u: goto label_196bb0;
        case 0x196bb4u: goto label_196bb4;
        case 0x196bb8u: goto label_196bb8;
        case 0x196bbcu: goto label_196bbc;
        case 0x196bc0u: goto label_196bc0;
        case 0x196bc4u: goto label_196bc4;
        case 0x196bc8u: goto label_196bc8;
        case 0x196bccu: goto label_196bcc;
        case 0x196bd0u: goto label_196bd0;
        case 0x196bd4u: goto label_196bd4;
        case 0x196bd8u: goto label_196bd8;
        case 0x196bdcu: goto label_196bdc;
        case 0x196be0u: goto label_196be0;
        case 0x196be4u: goto label_196be4;
        case 0x196be8u: goto label_196be8;
        case 0x196becu: goto label_196bec;
        default: break;
    }

    ctx->pc = 0x196ba0u;

label_196ba0:
    // 0x196ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196ba4:
    // 0x196ba4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196ba8:
    // 0x196ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196bac:
    // 0x196bac: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x196bacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196bb0:
    // 0x196bb0: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x196bb0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196bb4:
    // 0x196bb4: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x196bb4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_196bb8:
    // 0x196bb8: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196bbc:
    // 0x196bbc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x196bbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_196bc0:
    // 0x196bc0: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x196bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_196bc4:
    // 0x196bc4: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x196bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_196bc8:
    // 0x196bc8: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196bcc:
    // 0x196bcc: 0x8dc20070  lw          $v0, 0x70($t6)
    ctx->pc = 0x196bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_196bd0:
    // 0x196bd0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x196bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_196bd4:
    // 0x196bd4: 0x40f809  jalr        $v0
label_196bd8:
    if (ctx->pc == 0x196BD8u) {
        ctx->pc = 0x196BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BD4u;
        // 0x196bd8: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BDCu;
        goto label_196bdc;
    }
    ctx->pc = 0x196BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196BDCu);
        ctx->pc = 0x196BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BD4u;
        // 0x196bd8: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196BD4u, 0x196BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196BDCu;
label_196bdc:
    // 0x196bdc: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x196bdcu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_196be0:
    // 0x196be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196be4:
    // 0x196be4: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x196be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_196be8:
    // 0x196be8: 0x3e00008  jr          $ra
label_196bec:
    if (ctx->pc == 0x196BECu) {
        ctx->pc = 0x196BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BE8u;
        // 0x196bec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BF0u;
        goto label_fallthrough_0x196be8;
    }
    ctx->pc = 0x196BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BE8u;
        // 0x196bec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x196be8:
    ctx->pc = 0x196BF0u;
}
