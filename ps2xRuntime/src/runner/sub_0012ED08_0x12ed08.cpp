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

// Function: sub_0012ED08
// Address: 0x12ed08 - 0x12ee98
void sub_0012ED08_0x12ed08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ED08_0x12ed08");
#endif

    switch (ctx->pc) {
        case 0x12ed10u: goto label_12ed10;
        case 0x12ed40u: goto label_12ed40;
        case 0x12ed50u: goto label_12ed50;
        case 0x12ed80u: goto label_12ed80;
        case 0x12ed90u: goto label_12ed90;
        case 0x12edbcu: goto label_12edbc;
        case 0x12edccu: goto label_12edcc;
        case 0x12eddcu: goto label_12eddc;
        case 0x12edecu: goto label_12edec;
        case 0x12edfcu: goto label_12edfc;
        case 0x12ee0cu: goto label_12ee0c;
        case 0x12ee1cu: goto label_12ee1c;
        case 0x12ee2cu: goto label_12ee2c;
        case 0x12ee3cu: goto label_12ee3c;
        case 0x12ee4cu: goto label_12ee4c;
        case 0x12ee5cu: goto label_12ee5c;
        case 0x12ee6cu: goto label_12ee6c;
        default: break;
    }

    ctx->pc = 0x12ed08u;

    // 0x12ed08: 0x3e00008  jr          $ra
    ctx->pc = 0x12ED08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ED08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ED10u;
label_12ed10:
    // 0x12ed10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12ed10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12ed14: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12ed14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12ed18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12ed18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12ed1c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12ed1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12ed20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12ed20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12ed24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12ed24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12ed28: 0x25d0a050  addiu       $s0, $t6, -0x5FB0
    ctx->pc = 0x12ed28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942800));
    // 0x12ed2c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12ed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12ed30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12ed30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ed34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12ed34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12ed38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12ed38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ed3c: 0x25f33140  addiu       $s3, $t7, 0x3140
    ctx->pc = 0x12ed3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12608));
label_12ed40:
    // 0x12ed40: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12ed40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12ed44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ed44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ed48: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12ED48u;
    SET_GPR_U32(ctx, 31, 0x12ED50u);
    ctx->pc = 0x12ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ED48u;
    // 0x12ed4c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12ED48u, 0x12ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ED50u;
label_12ed50:
    // 0x12ed50: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12ed50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12ed54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ed58: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12ed5c: 0x2e2e0009  sltiu       $t6, $s1, 0x9
    ctx->pc = 0x12ed5cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x12ed60: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12ed60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12ed64: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12ED64u;
    {
        const bool branch_taken_0x12ed64 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED64u;
        // 0x12ed68: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ed64) {
            ctx->pc = 0x12ED40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ed40;
        }
    }
    ctx->pc = 0x12ED6Cu;
    // 0x12ed6c: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x12ed6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ed70: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x12ed70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x12ed74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12ed74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ed78: 0x25f0a098  addiu       $s0, $t7, -0x5F68
    ctx->pc = 0x12ed78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942872));
    // 0x12ed7c: 0x2792a298  addiu       $s2, $gp, -0x5D68
    ctx->pc = 0x12ed7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943384));
label_12ed80:
    // 0x12ed80: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12ed80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12ed84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ed84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ed88: 0xc05cb84  jal         func_172E10
    ctx->pc = 0x12ED88u;
    SET_GPR_U32(ctx, 31, 0x12ED90u);
    ctx->pc = 0x12ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ED88u;
    // 0x12ed8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E10u, 0x12ED88u, 0x12ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ED90u;
label_12ed90:
    // 0x12ed90: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12ed90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12ed94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ed94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ed98: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x12ed98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12ed9c: 0x2e2e0002  sltiu       $t6, $s1, 0x2
    ctx->pc = 0x12ed9cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x12eda0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12eda0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12eda4: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12EDA4u;
    {
        const bool branch_taken_0x12eda4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDA4u;
        // 0x12eda8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eda4) {
            ctx->pc = 0x12ED80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ed80;
        }
    }
    ctx->pc = 0x12EDACu;
    // 0x12edac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12edacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12edb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12edb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12edb4: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12EDB4u;
    SET_GPR_U32(ctx, 31, 0x12EDBCu);
    ctx->pc = 0x12EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EDB4u;
    // 0x12edb8: 0x24a5ec48  addiu       $a1, $a1, -0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12EDB4u, 0x12EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDBCu;
label_12edbc:
    // 0x12edbc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12edbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12edc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12edc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12edc4: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12EDC4u;
    SET_GPR_U32(ctx, 31, 0x12EDCCu);
    ctx->pc = 0x12EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EDC4u;
    // 0x12edc8: 0x24a5ec50  addiu       $a1, $a1, -0x13B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12EDC4u, 0x12EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDCCu;
label_12edcc:
    // 0x12edcc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12edccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12edd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12edd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12edd4: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12EDD4u;
    SET_GPR_U32(ctx, 31, 0x12EDDCu);
    ctx->pc = 0x12EDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EDD4u;
    // 0x12edd8: 0x24a5ec58  addiu       $a1, $a1, -0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12EDD4u, 0x12EDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDDCu;
label_12eddc:
    // 0x12eddc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12eddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ede0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ede0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ede4: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12EDE4u;
    SET_GPR_U32(ctx, 31, 0x12EDECu);
    ctx->pc = 0x12EDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EDE4u;
    // 0x12ede8: 0x24a5ec98  addiu       $a1, $a1, -0x1368 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12EDE4u, 0x12EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDECu;
label_12edec:
    // 0x12edec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12edecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12edf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12edf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12edf4: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12EDF4u;
    SET_GPR_U32(ctx, 31, 0x12EDFCu);
    ctx->pc = 0x12EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EDF4u;
    // 0x12edf8: 0x24a5ec70  addiu       $a1, $a1, -0x1390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12EDF4u, 0x12EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDFCu;
label_12edfc:
    // 0x12edfc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12edfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ee00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee04: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12EE04u;
    SET_GPR_U32(ctx, 31, 0x12EE0Cu);
    ctx->pc = 0x12EE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE04u;
    // 0x12ee08: 0x24a5ecc8  addiu       $a1, $a1, -0x1338 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12EE04u, 0x12EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE0Cu;
label_12ee0c:
    // 0x12ee0c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ee0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ee10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee14: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12EE14u;
    SET_GPR_U32(ctx, 31, 0x12EE1Cu);
    ctx->pc = 0x12EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE14u;
    // 0x12ee18: 0x24a5ed08  addiu       $a1, $a1, -0x12F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12EE14u, 0x12EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE1Cu;
label_12ee1c:
    // 0x12ee1c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ee1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ee20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee24: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12EE24u;
    SET_GPR_U32(ctx, 31, 0x12EE2Cu);
    ctx->pc = 0x12EE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE24u;
    // 0x12ee28: 0x24a5ec78  addiu       $a1, $a1, -0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12EE24u, 0x12EE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE2Cu;
label_12ee2c:
    // 0x12ee2c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ee30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee34: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12EE34u;
    SET_GPR_U32(ctx, 31, 0x12EE3Cu);
    ctx->pc = 0x12EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE34u;
    // 0x12ee38: 0x24a5ec80  addiu       $a1, $a1, -0x1380 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12EE34u, 0x12EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE3Cu;
label_12ee3c:
    // 0x12ee3c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ee3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ee40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee44: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12EE44u;
    SET_GPR_U32(ctx, 31, 0x12EE4Cu);
    ctx->pc = 0x12EE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE44u;
    // 0x12ee48: 0x24a5ec88  addiu       $a1, $a1, -0x1378 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12EE44u, 0x12EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE4Cu;
label_12ee4c:
    // 0x12ee4c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12ee4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12ee50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee54: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12EE54u;
    SET_GPR_U32(ctx, 31, 0x12EE5Cu);
    ctx->pc = 0x12EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE54u;
    // 0x12ee58: 0x24a5ec90  addiu       $a1, $a1, -0x1370 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12EE54u, 0x12EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE5Cu;
label_12ee5c:
    // 0x12ee5c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12ee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12ee60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee64: 0xc05c996  jal         func_172658
    ctx->pc = 0x12EE64u;
    SET_GPR_U32(ctx, 31, 0x12EE6Cu);
    ctx->pc = 0x12EE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE64u;
    // 0x12ee68: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12EE64u, 0x12EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE6Cu;
label_12ee6c:
    // 0x12ee6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12ee70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ee74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12ee74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12ee78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12ee78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12ee7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12ee7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ee80: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x12ee80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x12ee84: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12ee84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ee88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12ee88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ee8c: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x12EE8Cu;
    ctx->pc = 0x12EE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE8Cu;
    // 0x12ee90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x12EE94u;
    // 0x12ee94: 0x0  nop
    ctx->pc = 0x12ee94u;
    // NOP
    ctx->pc = 0x12ee98u;
}
