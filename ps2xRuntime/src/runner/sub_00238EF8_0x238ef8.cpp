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

// Function: sub_00238EF8
// Address: 0x238ef8 - 0x239070
void sub_00238EF8_0x238ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238EF8_0x238ef8");
#endif

    switch (ctx->pc) {
        case 0x238f48u: goto label_238f48;
        case 0x238f58u: goto label_238f58;
        case 0x238f68u: goto label_238f68;
        case 0x238f70u: goto label_238f70;
        case 0x238f94u: goto label_238f94;
        case 0x238fa4u: goto label_238fa4;
        case 0x238fa8u: goto label_238fa8;
        case 0x238fb0u: goto label_238fb0;
        case 0x238fc8u: goto label_238fc8;
        case 0x238fe4u: goto label_238fe4;
        case 0x238fecu: goto label_238fec;
        case 0x238ff8u: goto label_238ff8;
        case 0x239008u: goto label_239008;
        case 0x239020u: goto label_239020;
        case 0x239054u: goto label_239054;
        case 0x239064u: goto label_239064;
        default: break;
    }

    ctx->pc = 0x238ef8u;

    // 0x238ef8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x238ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x238efc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x238efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x238f00: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x238f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x238f04: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x238f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x238f08: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f0c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x238f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x238f10: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x238f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f14: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x238f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x238f18: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x238f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f1c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x238f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x238f20: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x238f20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x238f24: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x238f24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x238f28: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x238f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x238f2c: 0x14af0020  bne         $a1, $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x238F2Cu;
    {
        const bool branch_taken_0x238f2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x238F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F2Cu;
        // 0x238f30: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f2c) {
            ctx->pc = 0x238FB0u;
            goto label_238fb0;
        }
    }
    ctx->pc = 0x238F34u;
    // 0x238f34: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x238f34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x238f38: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x238F38u;
    {
        const bool branch_taken_0x238f38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F38u;
        // 0x238f3c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f38) {
            ctx->pc = 0x238F94u;
            goto label_238f94;
        }
    }
    ctx->pc = 0x238F40u;
    // 0x238f40: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x238F40u;
    SET_GPR_U32(ctx, 31, 0x238F48u);
    ctx->pc = 0x238F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238F40u;
    // 0x238f44: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x238F40u, 0x238F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238F48u;
label_238f48:
    // 0x238f48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x238f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x238f4c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x238F4Cu;
    {
        const bool branch_taken_0x238f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F4Cu;
        // 0x238f50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f4c) {
            ctx->pc = 0x238F98u;
            goto label_238f98;
        }
    }
    ctx->pc = 0x238F54u;
    // 0x238f54: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x238f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_238f58:
    // 0x238f58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x238f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f5c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x238f5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x238f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f64: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x238f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_238f68:
    // 0x238f68: 0xc08e8de  jal         func_23A378
    ctx->pc = 0x238F68u;
    SET_GPR_U32(ctx, 31, 0x238F70u);
    ctx->pc = 0x23A378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A378u, 0x238F68u, 0x238F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238F70u;
label_238f70:
    // 0x238f70: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x238f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f74: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x238f74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238f78: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x238f78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x238f7c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x238f7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238f80: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x238f80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x238f84: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x238f84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238f88: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x238f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x238f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x238F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F8Cu;
        // 0x238f90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238F94u;
label_238f94:
    // 0x238f94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x238f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_238f98:
    // 0x238f98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x238f98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f9c: 0xc08e936  jal         func_23A4D8
    ctx->pc = 0x238F9Cu;
    SET_GPR_U32(ctx, 31, 0x238FA4u);
    ctx->pc = 0x238FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238F9Cu;
    // 0x238fa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A4D8u, 0x238F9Cu, 0x238FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FA4u;
label_238fa4:
    // 0x238fa4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x238fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_238fa8:
    // 0x238fa8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x238FA8u;
    {
        const bool branch_taken_0x238fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FA8u;
        // 0x238fac: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238fa8) {
            ctx->pc = 0x238F70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238f70;
        }
    }
    ctx->pc = 0x238FB0u;
label_238fb0:
    // 0x238fb0: 0x54ae000e  bnel        $a1, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x238FB0u;
    {
        const bool branch_taken_0x238fb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 14));
        if (branch_taken_0x238fb0) {
            ctx->pc = 0x238FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238FB0u;
            // 0x238fb4: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238FECu;
            goto label_238fec;
        }
    }
    ctx->pc = 0x238FB8u;
    // 0x238fb8: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x238fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x238fbc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x238fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fc0: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x238FC0u;
    SET_GPR_U32(ctx, 31, 0x238FC8u);
    ctx->pc = 0x238FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FC0u;
    // 0x238fc4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x238FC0u, 0x238FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FC8u;
label_238fc8:
    // 0x238fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x238fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x238fcc: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x238FCCu;
    {
        const bool branch_taken_0x238fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FCCu;
        // 0x238fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238fcc) {
            ctx->pc = 0x238F94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238f94;
        }
    }
    ctx->pc = 0x238FD4u;
    // 0x238fd4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x238fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x238fd8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x238fd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x238fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fe0: 0x8de7000c  lw          $a3, 0xC($t7)
    ctx->pc = 0x238fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_238fe4:
    // 0x238fe4: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x238FE4u;
    {
        const bool branch_taken_0x238fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FE4u;
        // 0x238fe8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238fe4) {
            ctx->pc = 0x238F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238f68;
        }
    }
    ctx->pc = 0x238FECu;
label_238fec:
    // 0x238fec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x238fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ff0: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x238FF0u;
    SET_GPR_U32(ctx, 31, 0x238FF8u);
    ctx->pc = 0x238FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238FF0u;
    // 0x238ff4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x238FF0u, 0x238FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FF8u;
label_238ff8:
    // 0x238ff8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x238ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238ffc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239000: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x239000u;
    SET_GPR_U32(ctx, 31, 0x239008u);
    ctx->pc = 0x239004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239000u;
    // 0x239004: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x239000u, 0x239008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239008u;
label_239008:
    // 0x239008: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x239008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23900c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23900Cu;
    {
        const bool branch_taken_0x23900c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x239010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23900Cu;
        // 0x239010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23900c) {
            ctx->pc = 0x23902Cu;
            goto label_23902c;
        }
    }
    ctx->pc = 0x239014u;
    // 0x239014: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x239014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x239018: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x239018u;
    SET_GPR_U32(ctx, 31, 0x239020u);
    ctx->pc = 0x23901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239018u;
    // 0x23901c: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x239018u, 0x239020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239020u;
label_239020:
    // 0x239020: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x239020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239024: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x239024u;
    {
        const bool branch_taken_0x239024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239024) {
            ctx->pc = 0x239028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239024u;
            // 0x239028: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23902Cu;
            goto label_23902c;
        }
    }
    ctx->pc = 0x23902Cu;
label_23902c:
    // 0x23902c: 0x328f00ff  andi        $t7, $s4, 0xFF
    ctx->pc = 0x23902cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x239030: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x239030u;
    {
        const bool branch_taken_0x239030 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239030u;
        // 0x239034: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239030) {
            ctx->pc = 0x239054u;
            goto label_239054;
        }
    }
    ctx->pc = 0x239038u;
    // 0x239038: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x239038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x23903c: 0x55e0ffc6  bnel        $t7, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x23903Cu;
    {
        const bool branch_taken_0x23903c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23903c) {
            ctx->pc = 0x239040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23903Cu;
            // 0x239040: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238f58;
        }
    }
    ctx->pc = 0x239044u;
    // 0x239044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x239044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239048: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x239048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23904c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x23904Cu;
    {
        const bool branch_taken_0x23904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23904Cu;
        // 0x239050: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23904c) {
            ctx->pc = 0x238FE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238fe4;
        }
    }
    ctx->pc = 0x239054u;
label_239054:
    // 0x239054: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x239054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239058: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x239058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23905c: 0xc08e936  jal         func_23A4D8
    ctx->pc = 0x23905Cu;
    SET_GPR_U32(ctx, 31, 0x239064u);
    ctx->pc = 0x239060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23905Cu;
    // 0x239060: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A4D8u, 0x23905Cu, 0x239064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239064u;
label_239064:
    // 0x239064: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x239064u;
    {
        const bool branch_taken_0x239064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239064u;
        // 0x239068: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239064) {
            ctx->pc = 0x238FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238fa8;
        }
    }
    ctx->pc = 0x23906Cu;
    // 0x23906c: 0x0  nop
    ctx->pc = 0x23906cu;
    // NOP
    ctx->pc = 0x239070u;
}
