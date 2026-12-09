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

// Function: sub_00144AB8
// Address: 0x144ab8 - 0x144b50
void sub_00144AB8_0x144ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144AB8_0x144ab8");
#endif

    switch (ctx->pc) {
        case 0x144adcu: goto label_144adc;
        case 0x144ae8u: goto label_144ae8;
        case 0x144af8u: goto label_144af8;
        case 0x144b10u: goto label_144b10;
        case 0x144b1cu: goto label_144b1c;
        case 0x144b28u: goto label_144b28;
        case 0x144b44u: goto label_144b44;
        default: break;
    }

    ctx->pc = 0x144ab8u;

    // 0x144ab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x144ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x144abc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x144abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x144ac0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144ac4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x144ac8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x144ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x144acc: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x144ACCu;
    {
        const bool branch_taken_0x144acc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x144AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144ACCu;
        // 0x144ad0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144acc) {
            ctx->pc = 0x144B10u;
            goto label_144b10;
        }
    }
    ctx->pc = 0x144AD4u;
    // 0x144ad4: 0x24900040  addiu       $s0, $a0, 0x40
    ctx->pc = 0x144ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x144ad8: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x144ad8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_144adc:
    // 0x144adc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144ae0: 0xc05105e  jal         func_144178
    ctx->pc = 0x144AE0u;
    SET_GPR_U32(ctx, 31, 0x144AE8u);
    ctx->pc = 0x144AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144AE0u;
    // 0x144ae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144178u, 0x144AE0u, 0x144AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144AE8u;
label_144ae8:
    // 0x144ae8: 0x2610003c  addiu       $s0, $s0, 0x3C
    ctx->pc = 0x144ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x144aec: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x144aecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x144af0: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x144AF0u;
    {
        const bool branch_taken_0x144af0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x144AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144AF0u;
        // 0x144af4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144af0) {
            ctx->pc = 0x144ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144adc;
        }
    }
    ctx->pc = 0x144AF8u;
label_144af8:
    // 0x144af8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144af8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144afc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144afcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144b00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x144b00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144b04: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x144b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x144b08: 0x3e00008  jr          $ra
    ctx->pc = 0x144B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B08u;
        // 0x144b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144B10u;
label_144b10:
    // 0x144b10: 0x24900040  addiu       $s0, $a0, 0x40
    ctx->pc = 0x144b10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x144b14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x144b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_144b1c:
    // 0x144b1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x144b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b20: 0xc05105e  jal         func_144178
    ctx->pc = 0x144B20u;
    SET_GPR_U32(ctx, 31, 0x144B28u);
    ctx->pc = 0x144B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144B20u;
    // 0x144b24: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144178u, 0x144B20u, 0x144B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B28u;
label_144b28:
    // 0x144b28: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144B28u;
    {
        const bool branch_taken_0x144b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B28u;
        // 0x144b2c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144b28) {
            ctx->pc = 0x144B44u;
            goto label_144b44;
        }
    }
    ctx->pc = 0x144B30u;
    // 0x144b30: 0x2a2f0004  slti        $t7, $s1, 0x4
    ctx->pc = 0x144b30u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x144b34: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x144B34u;
    {
        const bool branch_taken_0x144b34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x144B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B34u;
        // 0x144b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144b34) {
            ctx->pc = 0x144B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144b1c;
        }
    }
    ctx->pc = 0x144B3Cu;
    // 0x144b3c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x144B3Cu;
    {
        const bool branch_taken_0x144b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B3Cu;
        // 0x144b40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144b3c) {
            ctx->pc = 0x144AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144af8;
        }
    }
    ctx->pc = 0x144B44u;
label_144b44:
    // 0x144b44: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x144B44u;
    {
        const bool branch_taken_0x144b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B44u;
        // 0x144b48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144b44) {
            ctx->pc = 0x144AF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144af8;
        }
    }
    ctx->pc = 0x144B4Cu;
    // 0x144b4c: 0x0  nop
    ctx->pc = 0x144b4cu;
    // NOP
    ctx->pc = 0x144b50u;
}
