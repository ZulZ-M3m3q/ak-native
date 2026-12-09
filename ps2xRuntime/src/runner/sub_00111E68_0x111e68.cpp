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

// Function: sub_00111E68
// Address: 0x111e68 - 0x111f78
void sub_00111E68_0x111e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111E68_0x111e68");
#endif

    switch (ctx->pc) {
        case 0x111eccu: goto label_111ecc;
        case 0x111ed4u: goto label_111ed4;
        case 0x111f24u: goto label_111f24;
        case 0x111f2cu: goto label_111f2c;
        case 0x111f6cu: goto label_111f6c;
        default: break;
    }

    ctx->pc = 0x111e68u;

    // 0x111e68: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x111e68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x111e6c: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x111e6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x111e70: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x111e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x111e74: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x111e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x111e78: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x111e78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x111e7c: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x111e7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x111e80: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x111E80u;
    {
        const bool branch_taken_0x111e80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x111E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E80u;
        // 0x111e84: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111e80) {
            ctx->pc = 0x111E98u;
            goto label_111e98;
        }
    }
    ctx->pc = 0x111E88u;
    // 0x111e88: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x111e88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
    // 0x111e8c: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x111E8Cu;
    {
        const bool branch_taken_0x111e8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x111E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E8Cu;
        // 0x111e90: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111e8c) {
            ctx->pc = 0x111E98u;
            goto label_111e98;
        }
    }
    ctx->pc = 0x111E94u;
    // 0x111e94: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x111e94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_111e98:
    // 0x111e98: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x111e98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x111e9c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x111E9Cu;
    {
        const bool branch_taken_0x111e9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E9Cu;
        // 0x111ea0: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111e9c) {
            ctx->pc = 0x111ED4u;
            goto label_111ed4;
        }
    }
    ctx->pc = 0x111EA4u;
    // 0x111ea4: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x111ea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x111ea8: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x111ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x111eac: 0x25e405c0  addiu       $a0, $t7, 0x5C0
    ctx->pc = 0x111eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 1472));
    // 0x111eb0: 0x908e0008  lbu         $t6, 0x8($a0)
    ctx->pc = 0x111eb0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x111eb4: 0x15c00005  bnez        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x111EB4u;
    {
        const bool branch_taken_0x111eb4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x111EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111EB4u;
        // 0x111eb8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111eb4) {
            ctx->pc = 0x111ECCu;
            goto label_111ecc;
        }
    }
    ctx->pc = 0x111EBCu;
    // 0x111ebc: 0x908f0014  lbu         $t7, 0x14($a0)
    ctx->pc = 0x111ebcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x111ec0: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x111EC0u;
    {
        const bool branch_taken_0x111ec0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x111EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111EC0u;
        // 0x111ec4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ec0) {
            ctx->pc = 0x111ECCu;
            goto label_111ecc;
        }
    }
    ctx->pc = 0x111EC8u;
    // 0x111ec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_111ecc:
    // 0x111ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x111ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111ED4u;
label_111ed4:
    // 0x111ed4: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x111ed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x111ed8: 0x1e42021  addu        $a0, $t7, $a0
    ctx->pc = 0x111ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x111edc: 0x248d05c0  addiu       $t5, $a0, 0x5C0
    ctx->pc = 0x111edcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 1472));
    // 0x111ee0: 0x91af0008  lbu         $t7, 0x8($t5)
    ctx->pc = 0x111ee0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x111ee4: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x111EE4u;
    {
        const bool branch_taken_0x111ee4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x111ee4) {
            ctx->pc = 0x111EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111EE4u;
            // 0x111ee8: 0x91af0014  lbu         $t7, 0x14($t5) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111F2Cu;
            goto label_111f2c;
        }
    }
    ctx->pc = 0x111EECu;
    // 0x111eec: 0x908f05e0  lbu         $t7, 0x5E0($a0)
    ctx->pc = 0x111eecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1504)));
    // 0x111ef0: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x111EF0u;
    {
        const bool branch_taken_0x111ef0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111EF0u;
        // 0x111ef4: 0x248e00c0  addiu       $t6, $a0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111ef0) {
            ctx->pc = 0x111F24u;
            goto label_111f24;
        }
    }
    ctx->pc = 0x111EF8u;
    // 0x111ef8: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x111ef8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111efc: 0x8dcf0180  lw          $t7, 0x180($t6)
    ctx->pc = 0x111efcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 384)));
    // 0x111f00: 0x8dcd01dc  lw          $t5, 0x1DC($t6)
    ctx->pc = 0x111f00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 476)));
    // 0x111f04: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x111f04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x111f08: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x111f08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x111f0c: 0x39ad0001  xori        $t5, $t5, 0x1
    ctx->pc = 0x111f0cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)1);
    // 0x111f10: 0x1cf600a  movz        $t4, $t6, $t7
    ctx->pc = 0x111f10u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
    // 0x111f14: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x111f14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x111f18: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x111f18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x111F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F1Cu;
        // 0x111f20: 0x1ed100a  movz        $v0, $t7, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111F24u;
label_111f24:
    // 0x111f24: 0x3e00008  jr          $ra
    ctx->pc = 0x111F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F24u;
        // 0x111f28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111F2Cu;
label_111f2c:
    // 0x111f2c: 0x11e0ffe7  beqz        $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x111F2Cu;
    {
        const bool branch_taken_0x111f2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F2Cu;
        // 0x111f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111f2c) {
            ctx->pc = 0x111ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111ecc;
        }
    }
    ctx->pc = 0x111F34u;
    // 0x111f34: 0x908f05ec  lbu         $t7, 0x5EC($a0)
    ctx->pc = 0x111f34u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1516)));
    // 0x111f38: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x111F38u;
    {
        const bool branch_taken_0x111f38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x111F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F38u;
        // 0x111f3c: 0x248e00c0  addiu       $t6, $a0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111f38) {
            ctx->pc = 0x111F6Cu;
            goto label_111f6c;
        }
    }
    ctx->pc = 0x111F40u;
    // 0x111f40: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x111f40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111f44: 0x8dcf0180  lw          $t7, 0x180($t6)
    ctx->pc = 0x111f44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 384)));
    // 0x111f48: 0x8dcc01dc  lw          $t4, 0x1DC($t6)
    ctx->pc = 0x111f48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 476)));
    // 0x111f4c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x111f4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x111f50: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x111f50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x111f54: 0x398c0002  xori        $t4, $t4, 0x2
    ctx->pc = 0x111f54u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)2);
    // 0x111f58: 0x1cf680a  movz        $t5, $t6, $t7
    ctx->pc = 0x111f58u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x111f5c: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x111f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x111f60: 0x1ec680a  movz        $t5, $t7, $t4
    ctx->pc = 0x111f60u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x111f64: 0x3e00008  jr          $ra
    ctx->pc = 0x111F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F64u;
        // 0x111f68: 0x25a20004  addiu       $v0, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111F6Cu;
label_111f6c:
    // 0x111f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x111F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111F6Cu;
        // 0x111f70: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111F74u;
    // 0x111f74: 0x0  nop
    ctx->pc = 0x111f74u;
    // NOP
    ctx->pc = 0x111f78u;
}
