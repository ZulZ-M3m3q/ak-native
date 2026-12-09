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

// Function: sub_00118E10
// Address: 0x118e10 - 0x118ec0
void sub_00118E10_0x118e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118E10_0x118e10");
#endif

    switch (ctx->pc) {
        case 0x118e48u: goto label_118e48;
        case 0x118e8cu: goto label_118e8c;
        case 0x118e90u: goto label_118e90;
        case 0x118ea4u: goto label_118ea4;
        case 0x118eacu: goto label_118eac;
        case 0x118eb4u: goto label_118eb4;
        default: break;
    }

    ctx->pc = 0x118e10u;

    // 0x118e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x118e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x118e14: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x118e14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118e18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118e1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x118e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118e20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x118e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118e24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x118e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118e28: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x118e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118e2c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118e30: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118e34: 0x91ee056c  lbu         $t6, 0x56C($t7)
    ctx->pc = 0x118e34u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1388)));
    // 0x118e38: 0x15c0001c  bnez        $t6, . + 4 + (0x1C << 2)
    ctx->pc = 0x118E38u;
    {
        const bool branch_taken_0x118e38 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x118E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E38u;
        // 0x118e3c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e38) {
            ctx->pc = 0x118EACu;
            goto label_118eac;
        }
    }
    ctx->pc = 0x118E40u;
    // 0x118e40: 0xc041430  jal         func_1050C0
    ctx->pc = 0x118E40u;
    SET_GPR_U32(ctx, 31, 0x118E48u);
    ctx->pc = 0x1050C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1050C0u, 0x118E40u, 0x118E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118E48u;
label_118e48:
    // 0x118e48: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x118E48u;
    {
        const bool branch_taken_0x118e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E48u;
        // 0x118e4c: 0x240e053c  addiu       $t6, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e48) {
            ctx->pc = 0x118EA4u;
            goto label_118ea4;
        }
    }
    ctx->pc = 0x118E50u;
    // 0x118e50: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x118e50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x118e54: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118e58: 0x1f02021  addu        $a0, $t7, $s0
    ctx->pc = 0x118e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x118e5c: 0x908e0340  lbu         $t6, 0x340($a0)
    ctx->pc = 0x118e5cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 832)));
    // 0x118e60: 0x55c0000b  bnel        $t6, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x118E60u;
    {
        const bool branch_taken_0x118e60 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x118e60) {
            ctx->pc = 0x118E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118E60u;
            // 0x118e64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118E90u;
            goto label_118e90;
        }
    }
    ctx->pc = 0x118E68u;
    // 0x118e68: 0x8c8f02f4  lw          $t7, 0x2F4($a0)
    ctx->pc = 0x118e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 756)));
    // 0x118e6c: 0x8c8e010c  lw          $t6, 0x10C($a0)
    ctx->pc = 0x118e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x118e70: 0x15ee000c  bne         $t7, $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x118E70u;
    {
        const bool branch_taken_0x118e70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x118E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E70u;
        // 0x118e74: 0x22f282a  slt         $a1, $s1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e70) {
            ctx->pc = 0x118EA4u;
            goto label_118ea4;
        }
    }
    ctx->pc = 0x118E78u;
    // 0x118e78: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x118E78u;
    {
        const bool branch_taken_0x118e78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x118E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E78u;
        // 0x118e7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e78) {
            ctx->pc = 0x118E90u;
            goto label_118e90;
        }
    }
    ctx->pc = 0x118E80u;
    // 0x118e80: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x118e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x118e84: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x118E84u;
    SET_GPR_U32(ctx, 31, 0x118E8Cu);
    ctx->pc = 0x118E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118E84u;
    // 0x118e88: 0x248463c0  addiu       $a0, $a0, 0x63C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x118E84u, 0x118E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118E8Cu;
label_118e8c:
    // 0x118e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x118e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118e90:
    // 0x118e90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118e90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118e94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x118e94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118e98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x118e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x118E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E9Cu;
        // 0x118ea0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118EA4u;
label_118ea4:
    // 0x118ea4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x118EA4u;
    {
        const bool branch_taken_0x118ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118EA4u;
        // 0x118ea8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ea4) {
            ctx->pc = 0x118E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118e90;
        }
    }
    ctx->pc = 0x118EACu;
label_118eac:
    // 0x118eac: 0xc04143a  jal         func_1050E8
    ctx->pc = 0x118EACu;
    SET_GPR_U32(ctx, 31, 0x118EB4u);
    ctx->pc = 0x1050E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1050E8u, 0x118EACu, 0x118EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118EB4u;
label_118eb4:
    // 0x118eb4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x118EB4u;
    {
        const bool branch_taken_0x118eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x118eb4) {
            ctx->pc = 0x118E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118e48;
        }
    }
    ctx->pc = 0x118EBCu;
    // 0x118ebc: 0x0  nop
    ctx->pc = 0x118ebcu;
    // NOP
    ctx->pc = 0x118ec0u;
}
