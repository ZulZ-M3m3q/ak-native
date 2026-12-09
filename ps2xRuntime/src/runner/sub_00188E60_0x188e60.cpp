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

// Function: sub_00188E60
// Address: 0x188e60 - 0x188f68
void sub_00188E60_0x188e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188E60_0x188e60");
#endif

    switch (ctx->pc) {
        case 0x188ea4u: goto label_188ea4;
        case 0x188ea8u: goto label_188ea8;
        case 0x188ec4u: goto label_188ec4;
        case 0x188ed8u: goto label_188ed8;
        case 0x188eecu: goto label_188eec;
        case 0x188ef8u: goto label_188ef8;
        case 0x188f14u: goto label_188f14;
        case 0x188f1cu: goto label_188f1c;
        case 0x188f28u: goto label_188f28;
        case 0x188f30u: goto label_188f30;
        case 0x188f38u: goto label_188f38;
        case 0x188f50u: goto label_188f50;
        default: break;
    }

    ctx->pc = 0x188e60u;

    // 0x188e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x188e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x188e64: 0x8f8e9b78  lw          $t6, -0x6488($gp)
    ctx->pc = 0x188e64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941560)));
    // 0x188e68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x188e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188e6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x188e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x188e70: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x188e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x188e74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x188e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188e78: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x188e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x188e7c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x188e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188e80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x188e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x188e84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x188e84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188e88: 0x11d10029  beq         $t6, $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x188E88u;
    {
        const bool branch_taken_0x188e88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 17));
        ctx->pc = 0x188E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E88u;
        // 0x188e8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188e88) {
            ctx->pc = 0x188F30u;
            goto label_188f30;
        }
    }
    ctx->pc = 0x188E90u;
    // 0x188e90: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x188e90u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x188e94: 0x51e00018  beql        $t7, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x188E94u;
    {
        const bool branch_taken_0x188e94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x188e94) {
            ctx->pc = 0x188E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x188E94u;
            // 0x188e98: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x188EF8u;
            goto label_188ef8;
        }
    }
    ctx->pc = 0x188E9Cu;
    // 0x188e9c: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x188E9Cu;
    {
        const bool branch_taken_0x188e9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x188EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E9Cu;
        // 0x188ea0: 0x8f8e9b70  lw          $t6, -0x6490($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188e9c) {
            ctx->pc = 0x188EC4u;
            goto label_188ec4;
        }
    }
    ctx->pc = 0x188EA4u;
label_188ea4:
    // 0x188ea4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x188ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_188ea8:
    // 0x188ea8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x188ea8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188eac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x188eacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x188eb0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x188eb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188eb4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x188eb4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x188eb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x188eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x188EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188EBCu;
        // 0x188ec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188EC4u;
label_188ec4:
    // 0x188ec4: 0xee7821  addu        $t7, $a3, $t6
    ctx->pc = 0x188ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x188ec8: 0xcf782b  sltu        $t7, $a2, $t7
    ctx->pc = 0x188ec8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x188ecc: 0x1cf300a  movz        $a2, $t6, $t7
    ctx->pc = 0x188eccu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 14));
    // 0x188ed0: 0xc063c8e  jal         func_18F238
    ctx->pc = 0x188ED0u;
    SET_GPR_U32(ctx, 31, 0x188ED8u);
    ctx->pc = 0x188ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188ED0u;
    // 0x188ed4: 0xaf86a308  sw          $a2, -0x5CF8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943496), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F238u, 0x188ED0u, 0x188ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188ED8u;
label_188ed8:
    // 0x188ed8: 0xaf82a30c  sw          $v0, -0x5CF4($gp)
    ctx->pc = 0x188ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943500), GPR_U32(ctx, 2));
    // 0x188edc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x188edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ee0: 0x8f86a308  lw          $a2, -0x5CF8($gp)
    ctx->pc = 0x188ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943496)));
    // 0x188ee4: 0xc062370  jal         func_188DC0
    ctx->pc = 0x188EE4u;
    SET_GPR_U32(ctx, 31, 0x188EECu);
    ctx->pc = 0x188EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188EE4u;
    // 0x188ee8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188DC0u, 0x188EE4u, 0x188EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188EECu;
label_188eec:
    // 0x188eec: 0xaf82a310  sw          $v0, -0x5CF0($gp)
    ctx->pc = 0x188eecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943504), GPR_U32(ctx, 2));
    // 0x188ef0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x188EF0u;
    {
        const bool branch_taken_0x188ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188EF0u;
        // 0x188ef4: 0xaf919b78  sw          $s1, -0x6488($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941560), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188ef0) {
            ctx->pc = 0x188EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ea4;
        }
    }
    ctx->pc = 0x188EF8u;
label_188ef8:
    // 0x188ef8: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x188EF8u;
    {
        const bool branch_taken_0x188ef8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x188EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188EF8u;
        // 0x188efc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188ef8) {
            ctx->pc = 0x188F14u;
            goto label_188f14;
        }
    }
    ctx->pc = 0x188F00u;
    // 0x188f00: 0x15cfffe9  bne         $t6, $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x188F00u;
    {
        const bool branch_taken_0x188f00 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x188F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F00u;
        // 0x188f04: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f00) {
            ctx->pc = 0x188EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ea8;
        }
    }
    ctx->pc = 0x188F08u;
    // 0x188f08: 0xaf809b78  sw          $zero, -0x6488($gp)
    ctx->pc = 0x188f08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941560), GPR_U32(ctx, 0));
    // 0x188f0c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x188F0Cu;
    {
        const bool branch_taken_0x188f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F0Cu;
        // 0x188f10: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f0c) {
            ctx->pc = 0x188EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ea4;
        }
    }
    ctx->pc = 0x188F14u;
label_188f14:
    // 0x188f14: 0xc062392  jal         func_188E48
    ctx->pc = 0x188F14u;
    SET_GPR_U32(ctx, 31, 0x188F1Cu);
    ctx->pc = 0x188F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188F14u;
    // 0x188f18: 0x8f84a314  lw          $a0, -0x5CEC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943508)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E48u, 0x188F14u, 0x188F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F1Cu;
label_188f1c:
    // 0x188f1c: 0x1451ffe2  bne         $v0, $s1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x188F1Cu;
    {
        const bool branch_taken_0x188f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x188F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F1Cu;
        // 0x188f20: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f1c) {
            ctx->pc = 0x188EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ea8;
        }
    }
    ctx->pc = 0x188F24u;
    // 0x188f24: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x188f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_188f28:
    // 0x188f28: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x188F28u;
    {
        const bool branch_taken_0x188f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F28u;
        // 0x188f2c: 0xaf8f9b78  sw          $t7, -0x6488($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941560), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f28) {
            ctx->pc = 0x188EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ea4;
        }
    }
    ctx->pc = 0x188F30u;
label_188f30:
    // 0x188f30: 0xc062384  jal         func_188E10
    ctx->pc = 0x188F30u;
    SET_GPR_U32(ctx, 31, 0x188F38u);
    ctx->pc = 0x188F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188F30u;
    // 0x188f34: 0x8f84a310  lw          $a0, -0x5CF0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943504)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E10u, 0x188F30u, 0x188F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F38u;
label_188f38:
    // 0x188f38: 0x1451ffdb  bne         $v0, $s1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x188F38u;
    {
        const bool branch_taken_0x188f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x188F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F38u;
        // 0x188f3c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f38) {
            ctx->pc = 0x188EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ea8;
        }
    }
    ctx->pc = 0x188F40u;
    // 0x188f40: 0x8f84a30c  lw          $a0, -0x5CF4($gp)
    ctx->pc = 0x188f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943500)));
    // 0x188f44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x188f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188f48: 0xc06238c  jal         func_188E30
    ctx->pc = 0x188F48u;
    SET_GPR_U32(ctx, 31, 0x188F50u);
    ctx->pc = 0x188F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188F48u;
    // 0x188f4c: 0x8f86a308  lw          $a2, -0x5CF8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E30u, 0x188F48u, 0x188F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F50u;
label_188f50:
    // 0x188f50: 0xaf82a314  sw          $v0, -0x5CEC($gp)
    ctx->pc = 0x188f50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943508), GPR_U32(ctx, 2));
    // 0x188f54: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x188F54u;
    {
        const bool branch_taken_0x188f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F54u;
        // 0x188f58: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f54) {
            ctx->pc = 0x188F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188f28;
        }
    }
    ctx->pc = 0x188F5Cu;
    // 0x188f5c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x188F5Cu;
    {
        const bool branch_taken_0x188f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F5Cu;
        // 0x188f60: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f5c) {
            ctx->pc = 0x188EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ea8;
        }
    }
    ctx->pc = 0x188F64u;
    // 0x188f64: 0x0  nop
    ctx->pc = 0x188f64u;
    // NOP
    ctx->pc = 0x188f68u;
}
