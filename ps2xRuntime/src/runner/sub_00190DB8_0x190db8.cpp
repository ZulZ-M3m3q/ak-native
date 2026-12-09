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

// Function: sub_00190DB8
// Address: 0x190db8 - 0x190ea0
void sub_00190DB8_0x190db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190DB8_0x190db8");
#endif

    switch (ctx->pc) {
        case 0x190dd4u: goto label_190dd4;
        case 0x190de4u: goto label_190de4;
        case 0x190e08u: goto label_190e08;
        case 0x190e14u: goto label_190e14;
        case 0x190e2cu: goto label_190e2c;
        case 0x190e50u: goto label_190e50;
        case 0x190e5cu: goto label_190e5c;
        case 0x190e70u: goto label_190e70;
        case 0x190e84u: goto label_190e84;
        default: break;
    }

    ctx->pc = 0x190db8u;

    // 0x190db8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x190db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x190dbc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x190dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x190dc0: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x190dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x190dc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x190dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x190dc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x190dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190dcc: 0xc06432e  jal         func_190CB8
    ctx->pc = 0x190DCCu;
    SET_GPR_U32(ctx, 31, 0x190DD4u);
    ctx->pc = 0x190DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190DCCu;
    // 0x190dd0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CB8u, 0x190DCCu, 0x190DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190DD4u;
label_190dd4:
    // 0x190dd4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x190dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x190dd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x190dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ddc: 0xc082908  jal         func_20A420
    ctx->pc = 0x190DDCu;
    SET_GPR_U32(ctx, 31, 0x190DE4u);
    ctx->pc = 0x190DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190DDCu;
    // 0x190de0: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x190DDCu, 0x190DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190DE4u;
label_190de4:
    // 0x190de4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x190de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x190de8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x190de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x190dec: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x190decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x190df0: 0x2484b9c0  addiu       $a0, $a0, -0x4640
    ctx->pc = 0x190df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949312));
    // 0x190df4: 0x24a5b9d0  addiu       $a1, $a1, -0x4630
    ctx->pc = 0x190df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949328));
    // 0x190df8: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x190DF8u;
    {
        const bool branch_taken_0x190df8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x190DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190DF8u;
        // 0x190dfc: 0x24060027  addiu       $a2, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190df8) {
            ctx->pc = 0x190E1Cu;
            goto label_190e1c;
        }
    }
    ctx->pc = 0x190E00u;
    // 0x190e00: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x190E00u;
    SET_GPR_U32(ctx, 31, 0x190E08u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x190E00u, 0x190E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E08u;
label_190e08:
    // 0x190e08: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x190e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x190e0c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x190E0Cu;
    SET_GPR_U32(ctx, 31, 0x190E14u);
    ctx->pc = 0x190E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190E0Cu;
    // 0x190e10: 0x2484b9f0  addiu       $a0, $a0, -0x4610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x190E0Cu, 0x190E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E14u;
label_190e14:
    // 0x190e14: 0x0  nop
    ctx->pc = 0x190e14u;
    // NOP
    // 0x190e18: 0xd  break       0
    ctx->pc = 0x190e18u;
    runtime->handleBreak(rdram, ctx);
label_190e1c:
    // 0x190e1c: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x190e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x190e20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x190e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e24: 0xc082908  jal         func_20A420
    ctx->pc = 0x190E24u;
    SET_GPR_U32(ctx, 31, 0x190E2Cu);
    ctx->pc = 0x190E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190E24u;
    // 0x190e28: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x190E24u, 0x190E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E2Cu;
label_190e2c:
    // 0x190e2c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x190e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x190e30: 0xae020240  sw          $v0, 0x240($s0)
    ctx->pc = 0x190e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 2));
    // 0x190e34: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x190e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x190e38: 0x2484b9c0  addiu       $a0, $a0, -0x4640
    ctx->pc = 0x190e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949312));
    // 0x190e3c: 0x24a5b9d0  addiu       $a1, $a1, -0x4630
    ctx->pc = 0x190e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949328));
    // 0x190e40: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x190E40u;
    {
        const bool branch_taken_0x190e40 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x190E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E40u;
        // 0x190e44: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190e40) {
            ctx->pc = 0x190E64u;
            goto label_190e64;
        }
    }
    ctx->pc = 0x190E48u;
    // 0x190e48: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x190E48u;
    SET_GPR_U32(ctx, 31, 0x190E50u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x190E48u, 0x190E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E50u;
label_190e50:
    // 0x190e50: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x190e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x190e54: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x190E54u;
    SET_GPR_U32(ctx, 31, 0x190E5Cu);
    ctx->pc = 0x190E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190E54u;
    // 0x190e58: 0x2484b9f0  addiu       $a0, $a0, -0x4610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x190E54u, 0x190E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E5Cu;
label_190e5c:
    // 0x190e5c: 0x0  nop
    ctx->pc = 0x190e5cu;
    // NOP
    // 0x190e60: 0xd  break       0
    ctx->pc = 0x190e60u;
    runtime->handleBreak(rdram, ctx);
label_190e64:
    // 0x190e64: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x190e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x190e68: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x190E68u;
    SET_GPR_U32(ctx, 31, 0x190E70u);
    ctx->pc = 0x190E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190E68u;
    // 0x190e6c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x190E68u, 0x190E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E70u;
label_190e70:
    // 0x190e70: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x190e70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x190e74: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x190e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x190e78: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x190e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x190e7c: 0xc082840  jal         func_20A100
    ctx->pc = 0x190E7Cu;
    SET_GPR_U32(ctx, 31, 0x190E84u);
    ctx->pc = 0x190E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190E7Cu;
    // 0x190e80: 0x24a51310  addiu       $a1, $a1, 0x1310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A100u, 0x190E7Cu, 0x190E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E84u;
label_190e84:
    // 0x190e84: 0xae020248  sw          $v0, 0x248($s0)
    ctx->pc = 0x190e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 584), GPR_U32(ctx, 2));
    // 0x190e88: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x190e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x190e8c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x190e8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x190e90: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x190e90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190e94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x190e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190e98: 0x3e00008  jr          $ra
    ctx->pc = 0x190E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190E98u;
        // 0x190e9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190EA0u;
}
