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

// Function: sub_00130D68
// Address: 0x130d68 - 0x130ec0
void sub_00130D68_0x130d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130D68_0x130d68");
#endif

    switch (ctx->pc) {
        case 0x130d70u: goto label_130d70;
        case 0x130da0u: goto label_130da0;
        case 0x130db0u: goto label_130db0;
        case 0x130ddcu: goto label_130ddc;
        case 0x130decu: goto label_130dec;
        case 0x130dfcu: goto label_130dfc;
        case 0x130e0cu: goto label_130e0c;
        case 0x130e1cu: goto label_130e1c;
        case 0x130e2cu: goto label_130e2c;
        case 0x130e3cu: goto label_130e3c;
        case 0x130e4cu: goto label_130e4c;
        case 0x130e5cu: goto label_130e5c;
        case 0x130e6cu: goto label_130e6c;
        case 0x130e7cu: goto label_130e7c;
        case 0x130e8cu: goto label_130e8c;
        case 0x130e9cu: goto label_130e9c;
        default: break;
    }

    ctx->pc = 0x130d68u;

    // 0x130d68: 0x3e00008  jr          $ra
    ctx->pc = 0x130D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130D70u;
label_130d70:
    // 0x130d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x130d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x130d74: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x130d74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x130d78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x130d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x130d7c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x130d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x130d80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x130d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x130d84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x130d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x130d88: 0x25d0a320  addiu       $s0, $t6, -0x5CE0
    ctx->pc = 0x130d88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943520));
    // 0x130d8c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x130d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x130d90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x130d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x130d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x130d98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x130d98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130d9c: 0x25f332b8  addiu       $s3, $t7, 0x32B8
    ctx->pc = 0x130d9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12984));
label_130da0:
    // 0x130da0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x130da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x130da4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130da8: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x130DA8u;
    SET_GPR_U32(ctx, 31, 0x130DB0u);
    ctx->pc = 0x130DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DA8u;
    // 0x130dac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x130DA8u, 0x130DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DB0u;
label_130db0:
    // 0x130db0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x130db0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x130db4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130db8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x130db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x130dbc: 0x2e2e0004  sltiu       $t6, $s1, 0x4
    ctx->pc = 0x130dbcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x130dc0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x130dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x130dc4: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x130DC4u;
    {
        const bool branch_taken_0x130dc4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x130DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130DC4u;
        // 0x130dc8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130dc4) {
            ctx->pc = 0x130DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130da0;
        }
    }
    ctx->pc = 0x130DCCu;
    // 0x130dcc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130dd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130dd4: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x130DD4u;
    SET_GPR_U32(ctx, 31, 0x130DDCu);
    ctx->pc = 0x130DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DD4u;
    // 0x130dd8: 0x24a50ce0  addiu       $a1, $a1, 0xCE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x130DD4u, 0x130DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DDCu;
label_130ddc:
    // 0x130ddc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130de0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130de4: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x130DE4u;
    SET_GPR_U32(ctx, 31, 0x130DECu);
    ctx->pc = 0x130DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DE4u;
    // 0x130de8: 0x24a50ce8  addiu       $a1, $a1, 0xCE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x130DE4u, 0x130DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DECu;
label_130dec:
    // 0x130dec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130df0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130df4: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x130DF4u;
    SET_GPR_U32(ctx, 31, 0x130DFCu);
    ctx->pc = 0x130DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130DF4u;
    // 0x130df8: 0x24a50cf0  addiu       $a1, $a1, 0xCF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x130DF4u, 0x130DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130DFCu;
label_130dfc:
    // 0x130dfc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130e00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e04: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x130E04u;
    SET_GPR_U32(ctx, 31, 0x130E0Cu);
    ctx->pc = 0x130E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E04u;
    // 0x130e08: 0x24a50d30  addiu       $a1, $a1, 0xD30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x130E04u, 0x130E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E0Cu;
label_130e0c:
    // 0x130e0c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e14: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x130E14u;
    SET_GPR_U32(ctx, 31, 0x130E1Cu);
    ctx->pc = 0x130E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E14u;
    // 0x130e18: 0x24a50d08  addiu       $a1, $a1, 0xD08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x130E14u, 0x130E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E1Cu;
label_130e1c:
    // 0x130e1c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130e20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e24: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x130E24u;
    SET_GPR_U32(ctx, 31, 0x130E2Cu);
    ctx->pc = 0x130E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E24u;
    // 0x130e28: 0x24a50d60  addiu       $a1, $a1, 0xD60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x130E24u, 0x130E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E2Cu;
label_130e2c:
    // 0x130e2c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130e30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e34: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x130E34u;
    SET_GPR_U32(ctx, 31, 0x130E3Cu);
    ctx->pc = 0x130E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E34u;
    // 0x130e38: 0x24a50d68  addiu       $a1, $a1, 0xD68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x130E34u, 0x130E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E3Cu;
label_130e3c:
    // 0x130e3c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130e40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e44: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x130E44u;
    SET_GPR_U32(ctx, 31, 0x130E4Cu);
    ctx->pc = 0x130E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E44u;
    // 0x130e48: 0x24a50d10  addiu       $a1, $a1, 0xD10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x130E44u, 0x130E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E4Cu;
label_130e4c:
    // 0x130e4c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130e50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e54: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x130E54u;
    SET_GPR_U32(ctx, 31, 0x130E5Cu);
    ctx->pc = 0x130E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E54u;
    // 0x130e58: 0x24a50d18  addiu       $a1, $a1, 0xD18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x130E54u, 0x130E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E5Cu;
label_130e5c:
    // 0x130e5c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130e60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e64: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x130E64u;
    SET_GPR_U32(ctx, 31, 0x130E6Cu);
    ctx->pc = 0x130E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E64u;
    // 0x130e68: 0x24a50d20  addiu       $a1, $a1, 0xD20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x130E64u, 0x130E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E6Cu;
label_130e6c:
    // 0x130e6c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130e70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e74: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x130E74u;
    SET_GPR_U32(ctx, 31, 0x130E7Cu);
    ctx->pc = 0x130E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E74u;
    // 0x130e78: 0x24a50d28  addiu       $a1, $a1, 0xD28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x130E74u, 0x130E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E7Cu;
label_130e7c:
    // 0x130e7c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x130e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130e80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e84: 0xc05c996  jal         func_172658
    ctx->pc = 0x130E84u;
    SET_GPR_U32(ctx, 31, 0x130E8Cu);
    ctx->pc = 0x130E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E84u;
    // 0x130e88: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x130E84u, 0x130E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E8Cu;
label_130e8c:
    // 0x130e8c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x130e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130e94: 0xc05c9aa  jal         func_1726A8
    ctx->pc = 0x130E94u;
    SET_GPR_U32(ctx, 31, 0x130E9Cu);
    ctx->pc = 0x130E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130E94u;
    // 0x130e98: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1726A8u, 0x130E94u, 0x130E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130E9Cu;
label_130e9c:
    // 0x130e9c: 0xa3808908  sb          $zero, -0x76F8($gp)
    ctx->pc = 0x130e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936840), (uint8_t)GPR_U32(ctx, 0));
    // 0x130ea0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x130ea0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130ea4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x130ea4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x130ea8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x130ea8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130eac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x130eacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130eb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x130eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x130EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130EB4u;
        // 0x130eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130EBCu;
    // 0x130ebc: 0x0  nop
    ctx->pc = 0x130ebcu;
    // NOP
    ctx->pc = 0x130ec0u;
}
