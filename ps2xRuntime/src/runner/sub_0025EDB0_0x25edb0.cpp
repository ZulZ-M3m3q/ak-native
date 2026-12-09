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

// Function: sub_0025EDB0
// Address: 0x25edb0 - 0x25ef78
void sub_0025EDB0_0x25edb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EDB0_0x25edb0");
#endif

    switch (ctx->pc) {
        case 0x25edc4u: goto label_25edc4;
        case 0x25edd0u: goto label_25edd0;
        case 0x25ede4u: goto label_25ede4;
        case 0x25edf0u: goto label_25edf0;
        case 0x25edf8u: goto label_25edf8;
        case 0x25ee00u: goto label_25ee00;
        case 0x25ee08u: goto label_25ee08;
        case 0x25eeb0u: goto label_25eeb0;
        case 0x25eeb8u: goto label_25eeb8;
        case 0x25eec0u: goto label_25eec0;
        default: break;
    }

    ctx->pc = 0x25edb0u;

    // 0x25edb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25edb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25edb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25edb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25edb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25edb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25edbc: 0xc097b4a  jal         func_25ED28
    ctx->pc = 0x25EDBCu;
    SET_GPR_U32(ctx, 31, 0x25EDC4u);
    ctx->pc = 0x25EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EDBCu;
    // 0x25edc0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25ED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25ED28u, 0x25EDBCu, 0x25EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EDC4u;
label_25edc4:
    // 0x25edc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25edc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25edc8: 0x3e00008  jr          $ra
    ctx->pc = 0x25EDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDC8u;
        // 0x25edcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EDD0u;
label_25edd0:
    // 0x25edd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25edd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25edd4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x25edd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25edd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25edd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25eddc: 0xc0979cc  jal         func_25E730
    ctx->pc = 0x25EDDCu;
    SET_GPR_U32(ctx, 31, 0x25EDE4u);
    ctx->pc = 0x25EDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EDDCu;
    // 0x25ede0: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E730u, 0x25EDDCu, 0x25EDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EDE4u;
label_25ede4:
    // 0x25ede4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ede4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ede8: 0x3e00008  jr          $ra
    ctx->pc = 0x25EDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDE8u;
        // 0x25edec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EDF0u;
label_25edf0:
    // 0x25edf0: 0x3e00008  jr          $ra
    ctx->pc = 0x25EDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDF0u;
        // 0x25edf4: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EDF8u;
label_25edf8:
    // 0x25edf8: 0x3e00008  jr          $ra
    ctx->pc = 0x25EDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDF8u;
        // 0x25edfc: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE00u;
label_25ee00:
    // 0x25ee00: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE00u;
        // 0x25ee04: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE08u;
label_25ee08:
    // 0x25ee08: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ee08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ee0c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x25ee0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee10: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x25ee10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x25ee14: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE14u;
        // 0x25ee18: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE1Cu;
    // 0x25ee1c: 0x0  nop
    ctx->pc = 0x25ee1cu;
    // NOP
    // 0x25ee20: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ee20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ee24: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25ee24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee28: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x25ee28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x25ee2c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE2Cu;
        // 0x25ee30: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE34u;
    // 0x25ee34: 0x0  nop
    ctx->pc = 0x25ee34u;
    // NOP
    // 0x25ee38: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ee38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ee3c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x25ee3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee40: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x25ee40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x25ee44: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE44u;
        // 0x25ee48: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE4Cu;
    // 0x25ee4c: 0x0  nop
    ctx->pc = 0x25ee4cu;
    // NOP
    // 0x25ee50: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25ee50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ee54: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25ee54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ee58: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25ee58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x25ee5c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE5Cu;
        // 0x25ee60: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE64u;
    // 0x25ee64: 0x0  nop
    ctx->pc = 0x25ee64u;
    // NOP
    // 0x25ee68: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x25ee68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ee6c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25ee6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee70: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ee70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ee74: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x25ee74u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x25ee78: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x25ee78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25ee7c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE7Cu;
        // 0x25ee80: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EE84u;
    // 0x25ee84: 0x0  nop
    ctx->pc = 0x25ee84u;
    // NOP
    // 0x25ee88: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x25ee88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ee8c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25ee8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ee90: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ee90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ee94: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x25ee94u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x25ee98: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x25ee98u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25ee9c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE9Cu;
        // 0x25eea0: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EEA4u;
    // 0x25eea4: 0x0  nop
    ctx->pc = 0x25eea4u;
    // NOP
    // 0x25eea8: 0x3e00008  jr          $ra
    ctx->pc = 0x25EEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEA8u;
        // 0x25eeac: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EEB0u;
label_25eeb0:
    // 0x25eeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x25EEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEB0u;
        // 0x25eeb4: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EEB8u;
label_25eeb8:
    // 0x25eeb8: 0x3e00008  jr          $ra
    ctx->pc = 0x25EEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEB8u;
        // 0x25eebc: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EEC0u;
label_25eec0:
    // 0x25eec0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25eec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25eec4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25eec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eec8: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x25eec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x25eecc: 0x3e00008  jr          $ra
    ctx->pc = 0x25EECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EECCu;
        // 0x25eed0: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EED4u;
    // 0x25eed4: 0x0  nop
    ctx->pc = 0x25eed4u;
    // NOP
    // 0x25eed8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25eed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25eedc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x25eedcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eee0: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x25eee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x25eee4: 0x3e00008  jr          $ra
    ctx->pc = 0x25EEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEE4u;
        // 0x25eee8: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EEECu;
    // 0x25eeec: 0x0  nop
    ctx->pc = 0x25eeecu;
    // NOP
    // 0x25eef0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25eef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25eef4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25eef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eef8: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x25eef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x25eefc: 0x3e00008  jr          $ra
    ctx->pc = 0x25EEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEFCu;
        // 0x25ef00: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF04u;
    // 0x25ef04: 0x0  nop
    ctx->pc = 0x25ef04u;
    // NOP
    // 0x25ef08: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ef08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ef0c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x25ef0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef10: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x25ef10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x25ef14: 0x3e00008  jr          $ra
    ctx->pc = 0x25EF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF14u;
        // 0x25ef18: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF1Cu;
    // 0x25ef1c: 0x0  nop
    ctx->pc = 0x25ef1cu;
    // NOP
    // 0x25ef20: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25ef20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ef24: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ef28: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25ef28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x25ef2c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF2Cu;
        // 0x25ef30: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF34u;
    // 0x25ef34: 0x0  nop
    ctx->pc = 0x25ef34u;
    // NOP
    // 0x25ef38: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x25ef38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ef3c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25ef3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef40: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ef40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ef44: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x25ef44u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x25ef48: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x25ef48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25ef4c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF4Cu;
        // 0x25ef50: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF54u;
    // 0x25ef54: 0x0  nop
    ctx->pc = 0x25ef54u;
    // NOP
    // 0x25ef58: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x25ef58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ef5c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25ef5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef60: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ef60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ef64: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x25ef64u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x25ef68: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x25ef68u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25ef6c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF6Cu;
        // 0x25ef70: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF74u;
    // 0x25ef74: 0x0  nop
    ctx->pc = 0x25ef74u;
    // NOP
    ctx->pc = 0x25ef78u;
}
