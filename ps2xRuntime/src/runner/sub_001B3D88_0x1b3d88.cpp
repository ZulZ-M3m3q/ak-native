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

// Function: sub_001B3D88
// Address: 0x1b3d88 - 0x1b3df0
void sub_001B3D88_0x1b3d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3D88_0x1b3d88");
#endif

    switch (ctx->pc) {
        case 0x1b3d88u: goto label_1b3d88;
        case 0x1b3d8cu: goto label_1b3d8c;
        case 0x1b3d90u: goto label_1b3d90;
        case 0x1b3d94u: goto label_1b3d94;
        case 0x1b3d98u: goto label_1b3d98;
        case 0x1b3d9cu: goto label_1b3d9c;
        case 0x1b3da0u: goto label_1b3da0;
        case 0x1b3da4u: goto label_1b3da4;
        case 0x1b3da8u: goto label_1b3da8;
        case 0x1b3dacu: goto label_1b3dac;
        case 0x1b3db0u: goto label_1b3db0;
        case 0x1b3db4u: goto label_1b3db4;
        case 0x1b3db8u: goto label_1b3db8;
        case 0x1b3dbcu: goto label_1b3dbc;
        case 0x1b3dc0u: goto label_1b3dc0;
        case 0x1b3dc4u: goto label_1b3dc4;
        case 0x1b3dc8u: goto label_1b3dc8;
        case 0x1b3dccu: goto label_1b3dcc;
        case 0x1b3dd0u: goto label_1b3dd0;
        case 0x1b3dd4u: goto label_1b3dd4;
        case 0x1b3dd8u: goto label_1b3dd8;
        case 0x1b3ddcu: goto label_1b3ddc;
        case 0x1b3de0u: goto label_1b3de0;
        case 0x1b3de4u: goto label_1b3de4;
        case 0x1b3de8u: goto label_1b3de8;
        case 0x1b3decu: goto label_1b3dec;
        default: break;
    }

    ctx->pc = 0x1b3d88u;

label_1b3d88:
    // 0x1b3d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b3d8c:
    // 0x1b3d8c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b3d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_1b3d90:
    // 0x1b3d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b3d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b3d94:
    // 0x1b3d94: 0x2c8e003b  sltiu       $t6, $a0, 0x3B
    ctx->pc = 0x1b3d94u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
label_1b3d98:
    // 0x1b3d98: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
label_1b3d9c:
    if (ctx->pc == 0x1B3D9Cu) {
        ctx->pc = 0x1B3D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D98u;
        // 0x1b3d9c: 0x25ec2580  addiu       $t4, $t7, 0x2580 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 9600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3DA0u;
        goto label_1b3da0;
    }
    ctx->pc = 0x1B3D98u;
    {
        const bool branch_taken_0x1b3d98 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D98u;
        // 0x1b3d9c: 0x25ec2580  addiu       $t4, $t7, 0x2580 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 9600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d98) {
            ctx->pc = 0x1B3DE4u;
            goto label_1b3de4;
        }
    }
    ctx->pc = 0x1B3DA0u;
label_1b3da0:
    // 0x1b3da0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b3da0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_1b3da4:
    // 0x1b3da4: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1b3da4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1b3da8:
    // 0x1b3da8: 0x25cecd10  addiu       $t6, $t6, -0x32F0
    ctx->pc = 0x1b3da8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954256));
label_1b3dac:
    // 0x1b3dac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b3dacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1b3db0:
    // 0x1b3db0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b3db0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b3db4:
    // 0x1b3db4: 0x1a00008  jr          $t5
label_1b3db8:
    if (ctx->pc == 0x1B3DB8u) {
        ctx->pc = 0x1B3DBCu;
        goto label_1b3dbc;
    }
    ctx->pc = 0x1B3DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3DBCu: goto label_1b3dbc;
            case 0x1B3DDCu: goto label_1b3ddc;
            case 0x1B3DE4u: goto label_1b3de4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3DB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B3DBCu;
label_1b3dbc:
    // 0x1b3dbc: 0x258401bc  addiu       $a0, $t4, 0x1BC
    ctx->pc = 0x1b3dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 444));
label_1b3dc0:
    // 0x1b3dc0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1b3dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b3dc4:
    // 0x1b3dc4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1b3dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1b3dc8:
    // 0x1b3dc8: 0x1e0f809  jalr        $t7
label_1b3dcc:
    if (ctx->pc == 0x1B3DCCu) {
        ctx->pc = 0x1B3DD0u;
        goto label_1b3dd0;
    }
    ctx->pc = 0x1B3DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B3DD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3DC8u, 0x1B3DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B3DD0u;
label_1b3dd0:
    // 0x1b3dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b3dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b3dd4:
    // 0x1b3dd4: 0x3e00008  jr          $ra
label_1b3dd8:
    if (ctx->pc == 0x1B3DD8u) {
        ctx->pc = 0x1B3DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DD4u;
        // 0x1b3dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3DDCu;
        goto label_1b3ddc;
    }
    ctx->pc = 0x1B3DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DD4u;
        // 0x1b3dd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3DDCu;
label_1b3ddc:
    // 0x1b3ddc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_1b3de0:
    if (ctx->pc == 0x1B3DE0u) {
        ctx->pc = 0x1B3DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DDCu;
        // 0x1b3de0: 0x258401c8  addiu       $a0, $t4, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3DE4u;
        goto label_1b3de4;
    }
    ctx->pc = 0x1B3DDCu;
    {
        const bool branch_taken_0x1b3ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DDCu;
        // 0x1b3de0: 0x258401c8  addiu       $a0, $t4, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ddc) {
            ctx->pc = 0x1B3DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3dc0;
        }
    }
    ctx->pc = 0x1B3DE4u;
label_1b3de4:
    // 0x1b3de4: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_1b3de8:
    if (ctx->pc == 0x1B3DE8u) {
        ctx->pc = 0x1B3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DE4u;
        // 0x1b3de8: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3DECu;
        goto label_1b3dec;
    }
    ctx->pc = 0x1B3DE4u;
    {
        const bool branch_taken_0x1b3de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3DE4u;
        // 0x1b3de8: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3de4) {
            ctx->pc = 0x1B3DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3dc0;
        }
    }
    ctx->pc = 0x1B3DECu;
label_1b3dec:
    // 0x1b3dec: 0x0  nop
    ctx->pc = 0x1b3decu;
    // NOP
    ctx->pc = 0x1b3df0u;
}
