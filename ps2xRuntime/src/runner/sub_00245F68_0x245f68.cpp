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

// Function: sub_00245F68
// Address: 0x245f68 - 0x246000
void sub_00245F68_0x245f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245F68_0x245f68");
#endif

    switch (ctx->pc) {
        case 0x245f68u: goto label_245f68;
        case 0x245f6cu: goto label_245f6c;
        case 0x245f70u: goto label_245f70;
        case 0x245f74u: goto label_245f74;
        case 0x245f78u: goto label_245f78;
        case 0x245f7cu: goto label_245f7c;
        case 0x245f80u: goto label_245f80;
        case 0x245f84u: goto label_245f84;
        case 0x245f88u: goto label_245f88;
        case 0x245f8cu: goto label_245f8c;
        case 0x245f90u: goto label_245f90;
        case 0x245f94u: goto label_245f94;
        case 0x245f98u: goto label_245f98;
        case 0x245f9cu: goto label_245f9c;
        case 0x245fa0u: goto label_245fa0;
        case 0x245fa4u: goto label_245fa4;
        case 0x245fa8u: goto label_245fa8;
        case 0x245facu: goto label_245fac;
        case 0x245fb0u: goto label_245fb0;
        case 0x245fb4u: goto label_245fb4;
        case 0x245fb8u: goto label_245fb8;
        case 0x245fbcu: goto label_245fbc;
        case 0x245fc0u: goto label_245fc0;
        case 0x245fc4u: goto label_245fc4;
        case 0x245fc8u: goto label_245fc8;
        case 0x245fccu: goto label_245fcc;
        case 0x245fd0u: goto label_245fd0;
        case 0x245fd4u: goto label_245fd4;
        case 0x245fd8u: goto label_245fd8;
        case 0x245fdcu: goto label_245fdc;
        case 0x245fe0u: goto label_245fe0;
        case 0x245fe4u: goto label_245fe4;
        case 0x245fe8u: goto label_245fe8;
        case 0x245fecu: goto label_245fec;
        case 0x245ff0u: goto label_245ff0;
        case 0x245ff4u: goto label_245ff4;
        case 0x245ff8u: goto label_245ff8;
        case 0x245ffcu: goto label_245ffc;
        default: break;
    }

    ctx->pc = 0x245f68u;

label_245f68:
    // 0x245f68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_245f6c:
    // 0x245f6c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x245f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_245f70:
    // 0x245f70: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x245f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_245f74:
    // 0x245f74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x245f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_245f78:
    // 0x245f78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245f7c:
    // 0x245f7c: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x245f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245f80:
    // 0x245f80: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245f84:
    // 0x245f84: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_245f88:
    // 0x245f88: 0x40f809  jalr        $v0
label_245f8c:
    if (ctx->pc == 0x245F8Cu) {
        ctx->pc = 0x245F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F88u;
        // 0x245f8c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245F90u;
        goto label_245f90;
    }
    ctx->pc = 0x245F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245F90u);
        ctx->pc = 0x245F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F88u;
        // 0x245f8c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245F88u, 0x245F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245F90u;
label_245f90:
    // 0x245f90: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x245f90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_245f94:
    // 0x245f94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x245f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_245f98:
    // 0x245f98: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_245f9c:
    if (ctx->pc == 0x245F9Cu) {
        ctx->pc = 0x245F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F98u;
        // 0x245f9c: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245FA0u;
        goto label_245fa0;
    }
    ctx->pc = 0x245F98u;
    {
        const bool branch_taken_0x245f98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x245F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F98u;
        // 0x245f9c: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245f98) {
            ctx->pc = 0x245FE4u;
            goto label_245fe4;
        }
    }
    ctx->pc = 0x245FA0u;
label_245fa0:
    // 0x245fa0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x245fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_245fa4:
    // 0x245fa4: 0xc08f20a  jal         func_23C828
label_245fa8:
    if (ctx->pc == 0x245FA8u) {
        ctx->pc = 0x245FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FA4u;
        // 0x245fa8: 0x24840154  addiu       $a0, $a0, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245FACu;
        goto label_245fac;
    }
    ctx->pc = 0x245FA4u;
    SET_GPR_U32(ctx, 31, 0x245FACu);
    ctx->pc = 0x245FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245FA4u;
    // 0x245fa8: 0x24840154  addiu       $a0, $a0, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x245FA4u, 0x245FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245FACu;
label_245fac:
    // 0x245fac: 0x8c4f0010  lw          $t7, 0x10($v0)
    ctx->pc = 0x245facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_245fb0:
    // 0x245fb0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x245fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_245fb4:
    // 0x245fb4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_245fb8:
    if (ctx->pc == 0x245FB8u) {
        ctx->pc = 0x245FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FB4u;
        // 0x245fb8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245FBCu;
        goto label_245fbc;
    }
    ctx->pc = 0x245FB4u;
    {
        const bool branch_taken_0x245fb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x245FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FB4u;
        // 0x245fb8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245fb4) {
            ctx->pc = 0x245FCCu;
            goto label_245fcc;
        }
    }
    ctx->pc = 0x245FBCu;
label_245fbc:
    // 0x245fbc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x245fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_245fc0:
    // 0x245fc0: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x245fc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_245fc4:
    // 0x245fc4: 0x1c0f809  jalr        $t6
label_245fc8:
    if (ctx->pc == 0x245FC8u) {
        ctx->pc = 0x245FCCu;
        goto label_245fcc;
    }
    ctx->pc = 0x245FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x245FCCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245FC4u, 0x245FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245FCCu;
label_245fcc:
    // 0x245fcc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x245fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_245fd0:
    // 0x245fd0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x245fd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_245fd4:
    // 0x245fd4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x245fd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_245fd8:
    // 0x245fd8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x245fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_245fdc:
    // 0x245fdc: 0x3e00008  jr          $ra
label_245fe0:
    if (ctx->pc == 0x245FE0u) {
        ctx->pc = 0x245FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FDCu;
        // 0x245fe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245FE4u;
        goto label_245fe4;
    }
    ctx->pc = 0x245FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FDCu;
        // 0x245fe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245FE4u;
label_245fe4:
    // 0x245fe4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x245fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_245fe8:
    // 0x245fe8: 0x8de50120  lw          $a1, 0x120($t7)
    ctx->pc = 0x245fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 288)));
label_245fec:
    // 0x245fec: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x245fecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
label_245ff0:
    // 0x245ff0: 0x10a0fff6  beqz        $a1, . + 4 + (-0xA << 2)
label_245ff4:
    if (ctx->pc == 0x245FF4u) {
        ctx->pc = 0x245FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FF0u;
        // 0x245ff4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245FF8u;
        goto label_245ff8;
    }
    ctx->pc = 0x245FF0u;
    {
        const bool branch_taken_0x245ff0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x245FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FF0u;
        // 0x245ff4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ff0) {
            ctx->pc = 0x245FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245fcc;
        }
    }
    ctx->pc = 0x245FF8u;
label_245ff8:
    // 0x245ff8: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_245ffc:
    if (ctx->pc == 0x245FFCu) {
        ctx->pc = 0x245FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FF8u;
        // 0x245ffc: 0x8caf0000  lw          $t7, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246000u;
        goto label_fallthrough_0x245ff8;
    }
    ctx->pc = 0x245FF8u;
    {
        const bool branch_taken_0x245ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245FF8u;
        // 0x245ffc: 0x8caf0000  lw          $t7, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ff8) {
            ctx->pc = 0x245FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245fc0;
        }
    }
label_fallthrough_0x245ff8:
    ctx->pc = 0x246000u;
}
