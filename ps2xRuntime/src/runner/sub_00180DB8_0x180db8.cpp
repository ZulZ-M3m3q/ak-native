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

// Function: sub_00180DB8
// Address: 0x180db8 - 0x180e88
void sub_00180DB8_0x180db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180DB8_0x180db8");
#endif

    switch (ctx->pc) {
        case 0x180dd8u: goto label_180dd8;
        case 0x180e08u: goto label_180e08;
        case 0x180e1cu: goto label_180e1c;
        case 0x180e24u: goto label_180e24;
        case 0x180e2cu: goto label_180e2c;
        case 0x180e34u: goto label_180e34;
        case 0x180e3cu: goto label_180e3c;
        case 0x180e44u: goto label_180e44;
        case 0x180e4cu: goto label_180e4c;
        case 0x180e54u: goto label_180e54;
        case 0x180e5cu: goto label_180e5c;
        case 0x180e6cu: goto label_180e6c;
        case 0x180e74u: goto label_180e74;
        default: break;
    }

    ctx->pc = 0x180db8u;

    // 0x180db8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x180db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x180dbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x180dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x180dc0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x180dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x180dc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x180dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x180dc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x180dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180dcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x180dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180dd0: 0xc062962  jal         func_18A588
    ctx->pc = 0x180DD0u;
    SET_GPR_U32(ctx, 31, 0x180DD8u);
    ctx->pc = 0x180DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180DD0u;
    // 0x180dd4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A588u, 0x180DD0u, 0x180DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180DD8u;
label_180dd8:
    // 0x180dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x180dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x180ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180de0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x180de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180de4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x180de4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180de8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x180de8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x180dec: 0x80621a2  j           func_188688
    ctx->pc = 0x180DECu;
    ctx->pc = 0x180DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180DECu;
    // 0x180df0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188688u, 0x180DECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x180DF4u;
    // 0x180df4: 0x0  nop
    ctx->pc = 0x180df4u;
    // NOP
    // 0x180df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180e00: 0xc062280  jal         func_188A00
    ctx->pc = 0x180E00u;
    SET_GPR_U32(ctx, 31, 0x180E08u);
    ctx->pc = 0x188A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A00u, 0x180E00u, 0x180E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E08u;
label_180e08:
    // 0x180e08: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x180e08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x180e0c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x180E0Cu;
    {
        const bool branch_taken_0x180e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180E0Cu;
        // 0x180e10: 0x35ef002a  ori         $t7, $t7, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)42);
        ctx->in_delay_slot = false;
        if (branch_taken_0x180e0c) {
            ctx->pc = 0x180E78u;
            goto label_180e78;
        }
    }
    ctx->pc = 0x180E14u;
    // 0x180e14: 0xc06129e  jal         func_184A78
    ctx->pc = 0x180E14u;
    SET_GPR_U32(ctx, 31, 0x180E1Cu);
    ctx->pc = 0x184A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184A78u, 0x180E14u, 0x180E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E1Cu;
label_180e1c:
    // 0x180e1c: 0xc0603a2  jal         func_180E88
    ctx->pc = 0x180E1Cu;
    SET_GPR_U32(ctx, 31, 0x180E24u);
    ctx->pc = 0x180E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E1Cu;
    // 0x180e20: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180E88u, 0x180E1Cu, 0x180E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E24u;
label_180e24:
    // 0x180e24: 0xc0607f8  jal         func_181FE0
    ctx->pc = 0x180E24u;
    SET_GPR_U32(ctx, 31, 0x180E2Cu);
    ctx->pc = 0x180E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E24u;
    // 0x180e28: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181FE0u, 0x180E24u, 0x180E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E2Cu;
label_180e2c:
    // 0x180e2c: 0xc0603a2  jal         func_180E88
    ctx->pc = 0x180E2Cu;
    SET_GPR_U32(ctx, 31, 0x180E34u);
    ctx->pc = 0x180E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E2Cu;
    // 0x180e30: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180E88u, 0x180E2Cu, 0x180E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E34u;
label_180e34:
    // 0x180e34: 0xc06070a  jal         func_181C28
    ctx->pc = 0x180E34u;
    SET_GPR_U32(ctx, 31, 0x180E3Cu);
    ctx->pc = 0x181C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181C28u, 0x180E34u, 0x180E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E3Cu;
label_180e3c:
    // 0x180e3c: 0xc0603a2  jal         func_180E88
    ctx->pc = 0x180E3Cu;
    SET_GPR_U32(ctx, 31, 0x180E44u);
    ctx->pc = 0x180E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E3Cu;
    // 0x180e40: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180E88u, 0x180E3Cu, 0x180E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E44u;
label_180e44:
    // 0x180e44: 0xc06267c  jal         func_1899F0
    ctx->pc = 0x180E44u;
    SET_GPR_U32(ctx, 31, 0x180E4Cu);
    ctx->pc = 0x1899F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1899F0u, 0x180E44u, 0x180E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E4Cu;
label_180e4c:
    // 0x180e4c: 0xc0603a2  jal         func_180E88
    ctx->pc = 0x180E4Cu;
    SET_GPR_U32(ctx, 31, 0x180E54u);
    ctx->pc = 0x180E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E4Cu;
    // 0x180e50: 0x8f849a88  lw          $a0, -0x6578($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180E88u, 0x180E4Cu, 0x180E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E54u;
label_180e54:
    // 0x180e54: 0xc06220a  jal         func_188828
    ctx->pc = 0x180E54u;
    SET_GPR_U32(ctx, 31, 0x180E5Cu);
    ctx->pc = 0x188828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188828u, 0x180E54u, 0x180E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E5Cu;
label_180e5c:
    // 0x180e5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x180E5Cu;
    {
        const bool branch_taken_0x180e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180E5Cu;
        // 0x180e60: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180e5c) {
            ctx->pc = 0x180E78u;
            goto label_180e78;
        }
    }
    ctx->pc = 0x180E64u;
    // 0x180e64: 0xc06008a  jal         func_180228
    ctx->pc = 0x180E64u;
    SET_GPR_U32(ctx, 31, 0x180E6Cu);
    ctx->pc = 0x180228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180228u, 0x180E64u, 0x180E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E6Cu;
label_180e6c:
    // 0x180e6c: 0xc062972  jal         func_18A5C8
    ctx->pc = 0x180E6Cu;
    SET_GPR_U32(ctx, 31, 0x180E74u);
    ctx->pc = 0x18A5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A5C8u, 0x180E6Cu, 0x180E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E74u;
label_180e74:
    // 0x180e74: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x180e74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180e78:
    // 0x180e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180e7c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x180e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180e80: 0x3e00008  jr          $ra
    ctx->pc = 0x180E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180E80u;
        // 0x180e84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180E88u;
}
