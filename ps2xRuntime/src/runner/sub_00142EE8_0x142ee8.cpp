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

// Function: sub_00142EE8
// Address: 0x142ee8 - 0x142fe8
void sub_00142EE8_0x142ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142EE8_0x142ee8");
#endif

    switch (ctx->pc) {
        case 0x142f34u: goto label_142f34;
        case 0x142f50u: goto label_142f50;
        case 0x142f78u: goto label_142f78;
        case 0x142f88u: goto label_142f88;
        case 0x142facu: goto label_142fac;
        case 0x142fd0u: goto label_142fd0;
        default: break;
    }

    ctx->pc = 0x142ee8u;

    // 0x142ee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x142ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x142eec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x142eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x142ef0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x142ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x142ef4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x142ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x142ef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x142ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142efc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x142efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x142f00: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x142f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142f04: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x142f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x142f08: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x142f08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142f0c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x142f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x142f10: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x142f10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142f14: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x142f14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142f18: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x142f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x142f1c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x142f1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x142f20: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x142F20u;
    {
        const bool branch_taken_0x142f20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F20u;
        // 0x142f24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f20) {
            ctx->pc = 0x142F88u;
            goto label_142f88;
        }
    }
    ctx->pc = 0x142F28u;
    // 0x142f28: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x142f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x142f2c: 0xc0808a0  jal         func_202280
    ctx->pc = 0x142F2Cu;
    SET_GPR_U32(ctx, 31, 0x142F34u);
    ctx->pc = 0x142F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142F2Cu;
    // 0x142f30: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x142F2Cu, 0x142F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142F34u;
label_142f34:
    // 0x142f34: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x142F34u;
    {
        const bool branch_taken_0x142f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x142F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F34u;
        // 0x142f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f34) {
            ctx->pc = 0x142F88u;
            goto label_142f88;
        }
    }
    ctx->pc = 0x142F3Cu;
    // 0x142f3c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x142F3Cu;
    {
        const bool branch_taken_0x142f3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x142F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F3Cu;
        // 0x142f40: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f3c) {
            ctx->pc = 0x142F58u;
            goto label_142f58;
        }
    }
    ctx->pc = 0x142F44u;
    // 0x142f44: 0x26040108  addiu       $a0, $s0, 0x108
    ctx->pc = 0x142f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x142f48: 0xc0808a0  jal         func_202280
    ctx->pc = 0x142F48u;
    SET_GPR_U32(ctx, 31, 0x142F50u);
    ctx->pc = 0x142F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142F48u;
    // 0x142f4c: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x142F48u, 0x142F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142F50u;
label_142f50:
    // 0x142f50: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x142F50u;
    {
        const bool branch_taken_0x142f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x142F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F50u;
        // 0x142f54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f50) {
            ctx->pc = 0x142F88u;
            goto label_142f88;
        }
    }
    ctx->pc = 0x142F58u;
label_142f58:
    // 0x142f58: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x142f58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x142f5c: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x142f5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x142f60: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x142F60u;
    {
        const bool branch_taken_0x142f60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F60u;
        // 0x142f64: 0x8e0e0214  lw          $t6, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f60) {
            ctx->pc = 0x142FD0u;
            goto label_142fd0;
        }
    }
    ctx->pc = 0x142F68u;
    // 0x142f68: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x142f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x142f6c: 0x55cf0006  bnel        $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x142F6Cu;
    {
        const bool branch_taken_0x142f6c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x142f6c) {
            ctx->pc = 0x142F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142F6Cu;
            // 0x142f70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142F88u;
            goto label_142f88;
        }
    }
    ctx->pc = 0x142F74u;
    // 0x142f74: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x142f74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_142f78:
    // 0x142f78: 0x8e0f0218  lw          $t7, 0x218($s0)
    ctx->pc = 0x142f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 536)));
    // 0x142f7c: 0x11ee000b  beq         $t7, $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x142F7Cu;
    {
        const bool branch_taken_0x142f7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x142F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F7Cu;
        // 0x142f80: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f7c) {
            ctx->pc = 0x142FACu;
            goto label_142fac;
        }
    }
    ctx->pc = 0x142F84u;
    // 0x142f84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x142f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_142f88:
    // 0x142f88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x142f88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142f8c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x142f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142f90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x142f90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x142f94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x142f94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x142f98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x142f98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x142f9c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x142f9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x142fa0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x142fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x142fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x142FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142FA4u;
        // 0x142fa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142FACu;
label_142fac:
    // 0x142fac: 0x526f0005  beql        $s3, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x142FACu;
    {
        const bool branch_taken_0x142fac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        if (branch_taken_0x142fac) {
            ctx->pc = 0x142FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142FACu;
            // 0x142fb0: 0x8e0f0210  lw          $t7, 0x210($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142FC4u;
            goto label_142fc4;
        }
    }
    ctx->pc = 0x142FB4u;
    // 0x142fb4: 0x8e0f0230  lw          $t7, 0x230($s0)
    ctx->pc = 0x142fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x142fb8: 0x15f3fff3  bne         $t7, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x142FB8u;
    {
        const bool branch_taken_0x142fb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 19));
        ctx->pc = 0x142FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142FB8u;
        // 0x142fbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142fb8) {
            ctx->pc = 0x142F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142f88;
        }
    }
    ctx->pc = 0x142FC0u;
    // 0x142fc0: 0x8e0f0210  lw          $t7, 0x210($s0)
    ctx->pc = 0x142fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
label_142fc4:
    // 0x142fc4: 0x1f47826  xor         $t7, $t7, $s4
    ctx->pc = 0x142fc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 20));
    // 0x142fc8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x142FC8u;
    {
        const bool branch_taken_0x142fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142FC8u;
        // 0x142fcc: 0x2de40001  sltiu       $a0, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x142fc8) {
            ctx->pc = 0x142F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142f88;
        }
    }
    ctx->pc = 0x142FD0u;
label_142fd0:
    // 0x142fd0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x142fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x142fd4: 0x55cfffec  bnel        $t6, $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x142FD4u;
    {
        const bool branch_taken_0x142fd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x142fd4) {
            ctx->pc = 0x142FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142FD4u;
            // 0x142fd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142f88;
        }
    }
    ctx->pc = 0x142FDCu;
    // 0x142fdc: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x142FDCu;
    {
        const bool branch_taken_0x142fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x142FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142FDCu;
        // 0x142fe0: 0x8e4e0004  lw          $t6, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142fdc) {
            ctx->pc = 0x142F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_142f78;
        }
    }
    ctx->pc = 0x142FE4u;
    // 0x142fe4: 0x0  nop
    ctx->pc = 0x142fe4u;
    // NOP
    ctx->pc = 0x142fe8u;
}
