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

// Function: sub_001BB6B0
// Address: 0x1bb6b0 - 0x1bb770
void sub_001BB6B0_0x1bb6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB6B0_0x1bb6b0");
#endif

    switch (ctx->pc) {
        case 0x1bb6e0u: goto label_1bb6e0;
        case 0x1bb6f0u: goto label_1bb6f0;
        case 0x1bb6f8u: goto label_1bb6f8;
        case 0x1bb708u: goto label_1bb708;
        case 0x1bb718u: goto label_1bb718;
        case 0x1bb728u: goto label_1bb728;
        case 0x1bb738u: goto label_1bb738;
        case 0x1bb748u: goto label_1bb748;
        case 0x1bb758u: goto label_1bb758;
        case 0x1bb768u: goto label_1bb768;
        default: break;
    }

    ctx->pc = 0x1bb6b0u;

    // 0x1bb6b0: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x1bb6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1bb6b4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1bb6b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bb6b8: 0x2484ff70  addiu       $a0, $a0, -0x90
    ctx->pc = 0x1bb6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967152));
    // 0x1bb6bc: 0x2c8f0008  sltiu       $t7, $a0, 0x8
    ctx->pc = 0x1bb6bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1bb6c0: 0x11e00029  beqz        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x1BB6C0u;
    {
        const bool branch_taken_0x1bb6c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB6C0u;
        // 0x1bb6c4: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb6c0) {
            ctx->pc = 0x1BB768u;
            goto label_1bb768;
        }
    }
    ctx->pc = 0x1BB6C8u;
    // 0x1bb6c8: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1bb6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1bb6cc: 0x25cee048  addiu       $t6, $t6, -0x1FB8
    ctx->pc = 0x1bb6ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959176));
    // 0x1bb6d0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1bb6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bb6d4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1bb6d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1bb6d8: 0x1a00008  jr          $t5
    ctx->pc = 0x1BB6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BB6E0u: goto label_1bb6e0;
            case 0x1BB6F8u: goto label_1bb6f8;
            case 0x1BB708u: goto label_1bb708;
            case 0x1BB718u: goto label_1bb718;
            case 0x1BB728u: goto label_1bb728;
            case 0x1BB738u: goto label_1bb738;
            case 0x1BB748u: goto label_1bb748;
            case 0x1BB758u: goto label_1bb758;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB6D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BB6E0u;
label_1bb6e0:
    // 0x1bb6e0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bb6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bb6e4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb6e8: 0x25ef9480  addiu       $t7, $t7, -0x6B80
    ctx->pc = 0x1bb6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939776));
    // 0x1bb6ec: 0x0  nop
    ctx->pc = 0x1bb6ecu;
    // NOP
label_1bb6f0:
    // 0x1bb6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB6F0u;
        // 0x1bb6f4: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB6F8u;
label_1bb6f8:
    // 0x1bb6f8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bb6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bb6fc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb6fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb700: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1BB700u;
    {
        const bool branch_taken_0x1bb700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB700u;
        // 0x1bb704: 0x25ef9468  addiu       $t7, $t7, -0x6B98 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb700) {
            ctx->pc = 0x1BB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb6f0;
        }
    }
    ctx->pc = 0x1BB708u;
label_1bb708:
    // 0x1bb708: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bb708u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bb70c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb70cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb710: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1BB710u;
    {
        const bool branch_taken_0x1bb710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB710u;
        // 0x1bb714: 0x25ef9450  addiu       $t7, $t7, -0x6BB0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb710) {
            ctx->pc = 0x1BB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb6f0;
        }
    }
    ctx->pc = 0x1BB718u;
label_1bb718:
    // 0x1bb718: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bb718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bb71c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb720: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1BB720u;
    {
        const bool branch_taken_0x1bb720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB720u;
        // 0x1bb724: 0x25ef9438  addiu       $t7, $t7, -0x6BC8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb720) {
            ctx->pc = 0x1BB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb6f0;
        }
    }
    ctx->pc = 0x1BB728u;
label_1bb728:
    // 0x1bb728: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bb728u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bb72c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb730: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1BB730u;
    {
        const bool branch_taken_0x1bb730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB730u;
        // 0x1bb734: 0x25ef9420  addiu       $t7, $t7, -0x6BE0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb730) {
            ctx->pc = 0x1BB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb6f0;
        }
    }
    ctx->pc = 0x1BB738u;
label_1bb738:
    // 0x1bb738: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bb738u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bb73c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb73cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb740: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1BB740u;
    {
        const bool branch_taken_0x1bb740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB740u;
        // 0x1bb744: 0x25ef9408  addiu       $t7, $t7, -0x6BF8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb740) {
            ctx->pc = 0x1BB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb6f0;
        }
    }
    ctx->pc = 0x1BB748u;
label_1bb748:
    // 0x1bb748: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bb748u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bb74c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb74cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb750: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BB750u;
    {
        const bool branch_taken_0x1bb750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB750u;
        // 0x1bb754: 0x25ef93f0  addiu       $t7, $t7, -0x6C10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb750) {
            ctx->pc = 0x1BB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb6f0;
        }
    }
    ctx->pc = 0x1BB758u;
label_1bb758:
    // 0x1bb758: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bb758u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bb75c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb75cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb760: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1BB760u;
    {
        const bool branch_taken_0x1bb760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB760u;
        // 0x1bb764: 0x25ef93d8  addiu       $t7, $t7, -0x6C28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb760) {
            ctx->pc = 0x1BB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb6f0;
        }
    }
    ctx->pc = 0x1BB768u;
label_1bb768:
    // 0x1bb768: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB768u;
        // 0x1bb76c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB770u;
}
