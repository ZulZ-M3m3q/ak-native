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

// Function: sub_001D2D58
// Address: 0x1d2d58 - 0x1d2e98
void sub_001D2D58_0x1d2d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2D58_0x1d2d58");
#endif

    switch (ctx->pc) {
        case 0x1d2d84u: goto label_1d2d84;
        case 0x1d2da4u: goto label_1d2da4;
        case 0x1d2db0u: goto label_1d2db0;
        case 0x1d2db8u: goto label_1d2db8;
        case 0x1d2dd8u: goto label_1d2dd8;
        case 0x1d2de0u: goto label_1d2de0;
        case 0x1d2df0u: goto label_1d2df0;
        case 0x1d2df8u: goto label_1d2df8;
        case 0x1d2e10u: goto label_1d2e10;
        case 0x1d2e28u: goto label_1d2e28;
        case 0x1d2e30u: goto label_1d2e30;
        case 0x1d2e3cu: goto label_1d2e3c;
        case 0x1d2e4cu: goto label_1d2e4c;
        case 0x1d2e5cu: goto label_1d2e5c;
        case 0x1d2e70u: goto label_1d2e70;
        case 0x1d2e84u: goto label_1d2e84;
        default: break;
    }

    ctx->pc = 0x1d2d58u;

    // 0x1d2d58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d2d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d2d5c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2d60: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d2d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d2d64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d2d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d2d68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d2d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d2d6c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1d2d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1d2d70: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d2d70u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d2d74: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x1D2D74u;
    {
        const bool branch_taken_0x1d2d74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D74u;
        // 0x1d2d78: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d74) {
            ctx->pc = 0x1D2DB0u;
            goto label_1d2db0;
        }
    }
    ctx->pc = 0x1D2D7Cu;
    // 0x1d2d7c: 0xc076598  jal         func_1D9660
    ctx->pc = 0x1D2D7Cu;
    SET_GPR_U32(ctx, 31, 0x1D2D84u);
    ctx->pc = 0x1D2D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D7Cu;
    // 0x1d2d80: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9660u, 0x1D2D7Cu, 0x1D2D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D84u;
label_1d2d84:
    // 0x1d2d84: 0x8e2f0b68  lw          $t7, 0xB68($s1)
    ctx->pc = 0x1d2d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2920)));
    // 0x1d2d88: 0x104f0009  beq         $v0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2D88u;
    {
        const bool branch_taken_0x1d2d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D2D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D88u;
        // 0x1d2d8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2d88) {
            ctx->pc = 0x1D2DB0u;
            goto label_1d2db0;
        }
    }
    ctx->pc = 0x1D2D90u;
    // 0x1d2d90: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d2d90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d2d94: 0xae220b68  sw          $v0, 0xB68($s1)
    ctx->pc = 0x1d2d94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2920), GPR_U32(ctx, 2));
    // 0x1d2d98: 0x2610ef58  addiu       $s0, $s0, -0x10A8
    ctx->pc = 0x1d2d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963032));
    // 0x1d2d9c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D2D9Cu;
    SET_GPR_U32(ctx, 31, 0x1D2DA4u);
    ctx->pc = 0x1D2DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D9Cu;
    // 0x1d2da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D2D9Cu, 0x1D2DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DA4u;
label_1d2da4:
    // 0x1d2da4: 0x8e250b68  lw          $a1, 0xB68($s1)
    ctx->pc = 0x1d2da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2920)));
    // 0x1d2da8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D2DA8u;
    SET_GPR_U32(ctx, 31, 0x1D2DB0u);
    ctx->pc = 0x1D2DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2DA8u;
    // 0x1d2dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D2DA8u, 0x1D2DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DB0u;
label_1d2db0:
    // 0x1d2db0: 0xc0764c2  jal         func_1D9308
    ctx->pc = 0x1D2DB0u;
    SET_GPR_U32(ctx, 31, 0x1D2DB8u);
    ctx->pc = 0x1D9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9308u, 0x1D2DB0u, 0x1D2DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DB8u;
label_1d2db8:
    // 0x1d2db8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D2DB8u;
    {
        const bool branch_taken_0x1d2db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2DB8u;
        // 0x1d2dbc: 0x3c110034  lui         $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2db8) {
            ctx->pc = 0x1D2E10u;
            goto label_1d2e10;
        }
    }
    ctx->pc = 0x1D2DC0u;
    // 0x1d2dc0: 0x8e2f0b64  lw          $t7, 0xB64($s1)
    ctx->pc = 0x1d2dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2916)));
    // 0x1d2dc4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2DC4u;
    {
        const bool branch_taken_0x1d2dc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2DC4u;
        // 0x1d2dc8: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2dc4) {
            ctx->pc = 0x1D2DE8u;
            goto label_1d2de8;
        }
    }
    ctx->pc = 0x1D2DCCu;
    // 0x1d2dcc: 0x2610ef90  addiu       $s0, $s0, -0x1070
    ctx->pc = 0x1d2dccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963088));
    // 0x1d2dd0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D2DD0u;
    SET_GPR_U32(ctx, 31, 0x1D2DD8u);
    ctx->pc = 0x1D2DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2DD0u;
    // 0x1d2dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D2DD0u, 0x1D2DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DD8u;
label_1d2dd8:
    // 0x1d2dd8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D2DD8u;
    SET_GPR_U32(ctx, 31, 0x1D2DE0u);
    ctx->pc = 0x1D2DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2DD8u;
    // 0x1d2ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D2DD8u, 0x1D2DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DE0u;
label_1d2de0:
    // 0x1d2de0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d2de0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2de4: 0xae2f0b64  sw          $t7, 0xB64($s1)
    ctx->pc = 0x1d2de4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2916), GPR_U32(ctx, 15));
label_1d2de8:
    // 0x1d2de8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2DE8u;
    SET_GPR_U32(ctx, 31, 0x1D2DF0u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2DE8u, 0x1D2DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DF0u;
label_1d2df0:
    // 0x1d2df0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2df0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2df4: 0xade00b74  sw          $zero, 0xB74($t7)
    ctx->pc = 0x1d2df4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B74u, _value); } while (0);
label_1d2df8:
    // 0x1d2df8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d2df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2dfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d2dfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d2e00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d2e00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2e04: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d2e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d2e08: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1D2E08u;
    ctx->pc = 0x1D2E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E08u;
    // 0x1d2e0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1D2E10u;
label_1d2e10:
    // 0x1d2e10: 0x8e2f0b64  lw          $t7, 0xB64($s1)
    ctx->pc = 0x1d2e10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2916)));
    // 0x1d2e14: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2E14u;
    {
        const bool branch_taken_0x1d2e14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E14u;
        // 0x1d2e18: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e14) {
            ctx->pc = 0x1D2E34u;
            goto label_1d2e34;
        }
    }
    ctx->pc = 0x1D2E1Cu;
    // 0x1d2e1c: 0x2610efb0  addiu       $s0, $s0, -0x1050
    ctx->pc = 0x1d2e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963120));
    // 0x1d2e20: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D2E20u;
    SET_GPR_U32(ctx, 31, 0x1D2E28u);
    ctx->pc = 0x1D2E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E20u;
    // 0x1d2e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D2E20u, 0x1D2E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E28u;
label_1d2e28:
    // 0x1d2e28: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D2E28u;
    SET_GPR_U32(ctx, 31, 0x1D2E30u);
    ctx->pc = 0x1D2E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E28u;
    // 0x1d2e2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D2E28u, 0x1D2E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E30u;
label_1d2e30:
    // 0x1d2e30: 0xae200b64  sw          $zero, 0xB64($s1)
    ctx->pc = 0x1d2e30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2916), GPR_U32(ctx, 0));
label_1d2e34:
    // 0x1d2e34: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2E34u;
    SET_GPR_U32(ctx, 31, 0x1D2E3Cu);
    ctx->pc = 0x1D2E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E34u;
    // 0x1d2e38: 0x3c100042  lui         $s0, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2E34u, 0x1D2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E3Cu;
label_1d2e3c:
    // 0x1d2e3c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1d2e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2e40: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2e40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2e44: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D2E44u;
    SET_GPR_U32(ctx, 31, 0x1D2E4Cu);
    ctx->pc = 0x1D2E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E44u;
    // 0x1d2e48: 0xadee0b74  sw          $t6, 0xB74($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2932), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D2E44u, 0x1D2E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E4Cu;
label_1d2e4c:
    // 0x1d2e4c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2e50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2e54: 0xc074b1a  jal         func_1D2C68
    ctx->pc = 0x1D2E54u;
    SET_GPR_U32(ctx, 31, 0x1D2E5Cu);
    ctx->pc = 0x1D2E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E54u;
    // 0x1d2e58: 0x8de40b1c  lw          $a0, 0xB1C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2C68u, 0x1D2E54u, 0x1D2E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E5Cu;
label_1d2e5c:
    // 0x1d2e5c: 0x8e0f1ca8  lw          $t7, 0x1CA8($s0)
    ctx->pc = 0x1d2e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7336)));
    // 0x1d2e60: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2E60u;
    {
        const bool branch_taken_0x1d2e60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2e60) {
            ctx->pc = 0x1D2E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2E60u;
            // 0x1d2e64: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2E84u;
            goto label_1d2e84;
        }
    }
    ctx->pc = 0x1D2E68u;
    // 0x1d2e68: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2E68u;
    SET_GPR_U32(ctx, 31, 0x1D2E70u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2E68u, 0x1D2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E70u;
label_1d2e70:
    // 0x1d2e70: 0x8e0e1ca8  lw          $t6, 0x1CA8($s0)
    ctx->pc = 0x1d2e70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7336)));
    // 0x1d2e74: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2e74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d2e78: 0xadee1ca0  sw          $t6, 0x1CA0($t7)
    ctx->pc = 0x1d2e78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d2e7c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D2E7Cu;
    {
        const bool branch_taken_0x1d2e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E7Cu;
        // 0x1d2e80: 0xae001ca8  sw          $zero, 0x1CA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e7c) {
            ctx->pc = 0x1D2DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2df8;
        }
    }
    ctx->pc = 0x1D2E84u;
label_1d2e84:
    // 0x1d2e84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d2e84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d2e88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d2e88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2e8c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d2e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d2e90: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E90u;
        // 0x1d2e94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2E98u;
}
