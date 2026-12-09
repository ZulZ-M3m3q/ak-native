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

// Function: sub_001B3CE0
// Address: 0x1b3ce0 - 0x1b3d88
void sub_001B3CE0_0x1b3ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3CE0_0x1b3ce0");
#endif

    switch (ctx->pc) {
        case 0x1b3d18u: goto label_1b3d18;
        case 0x1b3d1cu: goto label_1b3d1c;
        case 0x1b3d2cu: goto label_1b3d2c;
        case 0x1b3d4cu: goto label_1b3d4c;
        case 0x1b3d58u: goto label_1b3d58;
        case 0x1b3d74u: goto label_1b3d74;
        case 0x1b3d7cu: goto label_1b3d7c;
        default: break;
    }

    ctx->pc = 0x1b3ce0u;

    // 0x1b3ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3ce4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b3ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b3ce8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b3ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b3cec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b3cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b3cf0: 0x2c8e003b  sltiu       $t6, $a0, 0x3B
    ctx->pc = 0x1b3cf0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1b3cf4: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B3CF4u;
    {
        const bool branch_taken_0x1b3cf4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3CF4u;
        // 0x1b3cf8: 0x25ec2580  addiu       $t4, $t7, 0x2580 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 9600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3cf4) {
            ctx->pc = 0x1B3D7Cu;
            goto label_1b3d7c;
        }
    }
    ctx->pc = 0x1B3CFCu;
    // 0x1b3cfc: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b3cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1b3d00: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1b3d00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b3d04: 0x25cecc24  addiu       $t6, $t6, -0x33DC
    ctx->pc = 0x1b3d04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954020));
    // 0x1b3d08: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b3d08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b3d0c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b3d0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b3d10: 0x1a00008  jr          $t5
    ctx->pc = 0x1B3D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3D18u: goto label_1b3d18;
            case 0x1B3D74u: goto label_1b3d74;
            case 0x1B3D7Cu: goto label_1b3d7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3D10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B3D18u;
label_1b3d18:
    // 0x1b3d18: 0x258401bc  addiu       $a0, $t4, 0x1BC
    ctx->pc = 0x1b3d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 444));
label_1b3d1c:
    // 0x1b3d1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b3d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b3d20: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1b3d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1b3d24: 0x40f809  jalr        $v0
    ctx->pc = 0x1B3D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B3D2Cu);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3D18u: goto label_1b3d18;
            case 0x1B3D74u: goto label_1b3d74;
            case 0x1B3D7Cu: goto label_1b3d7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3D24u, 0x1B3D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B3D2Cu;
label_1b3d2c:
    // 0x1b3d2c: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B3D2Cu;
    {
        const bool branch_taken_0x1b3d2c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1B3D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D2Cu;
        // 0x1b3d30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d2c) {
            ctx->pc = 0x1B3D60u;
            goto label_1b3d60;
        }
    }
    ctx->pc = 0x1B3D34u;
    // 0x1b3d34: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b3d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b3d38: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b3d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b3d3c: 0x24a5ca18  addiu       $a1, $a1, -0x35E8
    ctx->pc = 0x1b3d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953496));
    // 0x1b3d40: 0x2406002b  addiu       $a2, $zero, 0x2B
    ctx->pc = 0x1b3d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x1b3d44: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B3D44u;
    SET_GPR_U32(ctx, 31, 0x1B3D4Cu);
    ctx->pc = 0x1B3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D44u;
    // 0x1b3d48: 0x2484ca08  addiu       $a0, $a0, -0x35F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B3D44u, 0x1B3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D4Cu;
label_1b3d4c:
    // 0x1b3d4c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b3d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b3d50: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B3D50u;
    SET_GPR_U32(ctx, 31, 0x1B3D58u);
    ctx->pc = 0x1B3D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3D50u;
    // 0x1b3d54: 0x2484ca38  addiu       $a0, $a0, -0x35C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B3D50u, 0x1B3D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3D58u;
label_1b3d58:
    // 0x1b3d58: 0x0  nop
    ctx->pc = 0x1b3d58u;
    // NOP
    // 0x1b3d5c: 0xd  break       0
    ctx->pc = 0x1b3d5cu;
    runtime->handleBreak(rdram, ctx);
label_1b3d60:
    // 0x1b3d60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b3d60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3d64: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b3d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b3d68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b3d68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D6Cu;
        // 0x1b3d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3D74u;
label_1b3d74:
    // 0x1b3d74: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B3D74u;
    {
        const bool branch_taken_0x1b3d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D74u;
        // 0x1b3d78: 0x258401c8  addiu       $a0, $t4, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d74) {
            ctx->pc = 0x1B3D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3d1c;
        }
    }
    ctx->pc = 0x1B3D7Cu;
label_1b3d7c:
    // 0x1b3d7c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B3D7Cu;
    {
        const bool branch_taken_0x1b3d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3D7Cu;
        // 0x1b3d80: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3d7c) {
            ctx->pc = 0x1B3D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3d1c;
        }
    }
    ctx->pc = 0x1B3D84u;
    // 0x1b3d84: 0x0  nop
    ctx->pc = 0x1b3d84u;
    // NOP
    ctx->pc = 0x1b3d88u;
}
