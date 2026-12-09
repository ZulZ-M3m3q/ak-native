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

// Function: sub_00213E08
// Address: 0x213e08 - 0x213eb8
void sub_00213E08_0x213e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213E08_0x213e08");
#endif

    switch (ctx->pc) {
        case 0x213e20u: goto label_213e20;
        case 0x213e40u: goto label_213e40;
        case 0x213e58u: goto label_213e58;
        case 0x213e60u: goto label_213e60;
        case 0x213e68u: goto label_213e68;
        case 0x213e74u: goto label_213e74;
        case 0x213e78u: goto label_213e78;
        case 0x213e80u: goto label_213e80;
        case 0x213e90u: goto label_213e90;
        default: break;
    }

    ctx->pc = 0x213e08u;

    // 0x213e08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x213e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x213e0c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x213e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x213e10: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x213e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x213e14: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x213e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x213e18: 0xc084f68  jal         func_213DA0
    ctx->pc = 0x213E18u;
    SET_GPR_U32(ctx, 31, 0x213E20u);
    ctx->pc = 0x213E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E18u;
    // 0x213e1c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213DA0u, 0x213E18u, 0x213E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E20u;
label_213e20:
    // 0x213e20: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x213E20u;
    {
        const bool branch_taken_0x213e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E20u;
        // 0x213e24: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e20) {
            ctx->pc = 0x213E9Cu;
            goto label_213e9c;
        }
    }
    ctx->pc = 0x213E28u;
    // 0x213e28: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x213e28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x213e2c: 0x24504d60  addiu       $s0, $v0, 0x4D60
    ctx->pc = 0x213e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 19808));
    // 0x213e30: 0x8c444d60  lw          $a0, 0x4D60($v0)
    ctx->pc = 0x213e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19808)));
    // 0x213e34: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x213e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x213e38: 0xc084f4e  jal         func_213D38
    ctx->pc = 0x213E38u;
    SET_GPR_U32(ctx, 31, 0x213E40u);
    ctx->pc = 0x213E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E38u;
    // 0x213e3c: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213D38u, 0x213E38u, 0x213E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E40u;
label_213e40:
    // 0x213e40: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x213e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x213e44: 0x3c048007  lui         $a0, 0x8007
    ctx->pc = 0x213e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32775 << 16));
    // 0x213e48: 0x240607a8  addiu       $a2, $zero, 0x7A8
    ctx->pc = 0x213e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1960));
    // 0x213e4c: 0x24a545b8  addiu       $a1, $a1, 0x45B8
    ctx->pc = 0x213e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17848));
    // 0x213e50: 0xc084f52  jal         func_213D48
    ctx->pc = 0x213E50u;
    SET_GPR_U32(ctx, 31, 0x213E58u);
    ctx->pc = 0x213E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E50u;
    // 0x213e54: 0x34844000  ori         $a0, $a0, 0x4000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    ctx->in_delay_slot = false;
    ctx->pc = 0x213D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213D48u, 0x213E50u, 0x213E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E58u;
label_213e58:
    // 0x213e58: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x213E58u;
    SET_GPR_U32(ctx, 31, 0x213E60u);
    ctx->pc = 0x213E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E58u;
    // 0x213e5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x213E58u, 0x213E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E60u;
label_213e60:
    // 0x213e60: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x213E60u;
    SET_GPR_U32(ctx, 31, 0x213E68u);
    ctx->pc = 0x213E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E60u;
    // 0x213e64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x213E60u, 0x213E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E68u;
label_213e68:
    // 0x213e68: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x213e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x213e6c: 0xc084f4e  jal         func_213D38
    ctx->pc = 0x213E6Cu;
    SET_GPR_U32(ctx, 31, 0x213E74u);
    ctx->pc = 0x213E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E6Cu;
    // 0x213e70: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213D38u, 0x213E6Cu, 0x213E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E74u;
label_213e74:
    // 0x213e74: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x213e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_213e78:
    // 0x213e78: 0xc084f64  jal         func_213D90
    ctx->pc = 0x213E78u;
    SET_GPR_U32(ctx, 31, 0x213E80u);
    ctx->pc = 0x213E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E78u;
    // 0x213e7c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213D90u, 0x213E78u, 0x213E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E80u;
label_213e80:
    // 0x213e80: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x213e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x213e84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x213e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213e88: 0xc084f4e  jal         func_213D38
    ctx->pc = 0x213E88u;
    SET_GPR_U32(ctx, 31, 0x213E90u);
    ctx->pc = 0x213E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E88u;
    // 0x213e8c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213D38u, 0x213E88u, 0x213E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E90u;
label_213e90:
    // 0x213e90: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x213e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x213e94: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x213E94u;
    {
        const bool branch_taken_0x213e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213e94) {
            ctx->pc = 0x213E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213E94u;
            // 0x213e98: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213e78;
        }
    }
    ctx->pc = 0x213E9Cu;
label_213e9c:
    // 0x213e9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x213e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213ea0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x213ea0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213ea4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x213ea4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213ea8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x213ea8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213eac: 0x3e00008  jr          $ra
    ctx->pc = 0x213EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EACu;
        // 0x213eb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213EB4u;
    // 0x213eb4: 0x0  nop
    ctx->pc = 0x213eb4u;
    // NOP
    ctx->pc = 0x213eb8u;
}
