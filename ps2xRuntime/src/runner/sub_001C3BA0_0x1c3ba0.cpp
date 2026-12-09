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

// Function: sub_001C3BA0
// Address: 0x1c3ba0 - 0x1c3c18
void sub_001C3BA0_0x1c3ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3BA0_0x1c3ba0");
#endif

    switch (ctx->pc) {
        case 0x1c3bd0u: goto label_1c3bd0;
        case 0x1c3bd8u: goto label_1c3bd8;
        case 0x1c3be0u: goto label_1c3be0;
        case 0x1c3be8u: goto label_1c3be8;
        case 0x1c3bfcu: goto label_1c3bfc;
        case 0x1c3c04u: goto label_1c3c04;
        case 0x1c3c0cu: goto label_1c3c0c;
        default: break;
    }

    ctx->pc = 0x1c3ba0u;

    // 0x1c3ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c3ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c3ba4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1c3ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c3ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c3bac: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1c3bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c3bb0: 0x908e001c  lbu         $t6, 0x1C($a0)
    ctx->pc = 0x1c3bb0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1c3bb4: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C3BB4u;
    {
        const bool branch_taken_0x1c3bb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1C3BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BB4u;
        // 0x1c3bb8: 0x29cd0003  slti        $t5, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bb4) {
            ctx->pc = 0x1C3C04u;
            goto label_1c3c04;
        }
    }
    ctx->pc = 0x1C3BBCu;
    // 0x1c3bbc: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x1C3BBCu;
    {
        const bool branch_taken_0x1c3bbc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BBCu;
        // 0x1c3bc0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bbc) {
            ctx->pc = 0x1C3BE8u;
            goto label_1c3be8;
        }
    }
    ctx->pc = 0x1C3BC4u;
    // 0x1c3bc4: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3BC4u;
    {
        const bool branch_taken_0x1c3bc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1c3bc4) {
            ctx->pc = 0x1C3BD8u;
            goto label_1c3bd8;
        }
    }
    ctx->pc = 0x1C3BCCu;
    // 0x1c3bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c3bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c3bd0:
    // 0x1c3bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BD0u;
        // 0x1c3bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3BD8u;
label_1c3bd8:
    // 0x1c3bd8: 0xc07078a  jal         func_1C1E28
    ctx->pc = 0x1C3BD8u;
    SET_GPR_U32(ctx, 31, 0x1C3BE0u);
    ctx->pc = 0x1C1E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1E28u, 0x1C3BD8u, 0x1C3BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3BE0u;
label_1c3be0:
    // 0x1c3be0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1C3BE0u;
    {
        const bool branch_taken_0x1c3be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BE0u;
        // 0x1c3be4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3be0) {
            ctx->pc = 0x1C3BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3bd0;
        }
    }
    ctx->pc = 0x1C3BE8u;
label_1c3be8:
    // 0x1c3be8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1c3be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c3bec: 0x55cffff8  bnel        $t6, $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C3BECu;
    {
        const bool branch_taken_0x1c3bec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1c3bec) {
            ctx->pc = 0x1C3BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3BECu;
            // 0x1c3bf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3bd0;
        }
    }
    ctx->pc = 0x1C3BF4u;
    // 0x1c3bf4: 0xc07082e  jal         func_1C20B8
    ctx->pc = 0x1C3BF4u;
    SET_GPR_U32(ctx, 31, 0x1C3BFCu);
    ctx->pc = 0x1C20B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C20B8u, 0x1C3BF4u, 0x1C3BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3BFCu;
label_1c3bfc:
    // 0x1c3bfc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1C3BFCu;
    {
        const bool branch_taken_0x1c3bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BFCu;
        // 0x1c3c00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bfc) {
            ctx->pc = 0x1C3BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3bd0;
        }
    }
    ctx->pc = 0x1C3C04u;
label_1c3c04:
    // 0x1c3c04: 0xc070800  jal         func_1C2000
    ctx->pc = 0x1C3C04u;
    SET_GPR_U32(ctx, 31, 0x1C3C0Cu);
    ctx->pc = 0x1C2000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2000u, 0x1C3C04u, 0x1C3C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3C0Cu;
label_1c3c0c:
    // 0x1c3c0c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1C3C0Cu;
    {
        const bool branch_taken_0x1c3c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C0Cu;
        // 0x1c3c10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3c0c) {
            ctx->pc = 0x1C3BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3bd0;
        }
    }
    ctx->pc = 0x1C3C14u;
    // 0x1c3c14: 0x0  nop
    ctx->pc = 0x1c3c14u;
    // NOP
    ctx->pc = 0x1c3c18u;
}
