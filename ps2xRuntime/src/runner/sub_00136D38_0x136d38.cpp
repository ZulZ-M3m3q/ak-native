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

// Function: sub_00136D38
// Address: 0x136d38 - 0x136e38
void sub_00136D38_0x136d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136D38_0x136d38");
#endif

    switch (ctx->pc) {
        case 0x136d5cu: goto label_136d5c;
        case 0x136d6cu: goto label_136d6c;
        case 0x136d84u: goto label_136d84;
        case 0x136db0u: goto label_136db0;
        case 0x136dbcu: goto label_136dbc;
        case 0x136dccu: goto label_136dcc;
        case 0x136dd4u: goto label_136dd4;
        case 0x136de0u: goto label_136de0;
        case 0x136df0u: goto label_136df0;
        case 0x136e00u: goto label_136e00;
        case 0x136e1cu: goto label_136e1c;
        default: break;
    }

    ctx->pc = 0x136d38u;

    // 0x136d38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x136d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x136d3c: 0xe7b40058  swc1        $f20, 0x58($sp)
    ctx->pc = 0x136d3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x136d40: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x136d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x136d44: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x136d44u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x136d48: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x136d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x136d4c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x136d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x136d50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x136d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136d54: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x136D54u;
    SET_GPR_U32(ctx, 31, 0x136D5Cu);
    ctx->pc = 0x136D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D54u;
    // 0x136d58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x136D54u, 0x136D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D5Cu;
label_136d5c:
    // 0x136d5c: 0x440002f  bltz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x136D5Cu;
    {
        const bool branch_taken_0x136d5c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x136D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136D5Cu;
        // 0x136d60: 0x304f0001  andi        $t7, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x136d5c) {
            ctx->pc = 0x136E1Cu;
            goto label_136e1c;
        }
    }
    ctx->pc = 0x136D64u;
    // 0x136d64: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x136d64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x136d68: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x136d68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_136d6c:
    // 0x136d6c: 0x460ca501  sub.s       $f20, $f20, $f12
    ctx->pc = 0x136d6cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    // 0x136d70: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x136D70u;
    {
        const bool branch_taken_0x136d70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x136D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136D70u;
        // 0x136d74: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136d70) {
            ctx->pc = 0x136DA0u;
            goto label_136da0;
        }
    }
    ctx->pc = 0x136D78u;
    // 0x136d78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136d78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x136d7c: 0x25efa6dc  addiu       $t7, $t7, -0x5924
    ctx->pc = 0x136d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944476));
    // 0x136d80: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x136d80u;
    { uint32_t bits = FAST_READ32(0x37A6DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_136d84:
    // 0x136d84: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x136d84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x136d88: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x136d88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x136d8c: 0x0  nop
    ctx->pc = 0x136d8cu;
    // NOP
    // 0x136d90: 0x0  nop
    ctx->pc = 0x136d90u;
    // NOP
    // 0x136d94: 0x0  nop
    ctx->pc = 0x136d94u;
    // NOP
    // 0x136d98: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x136D98u;
    {
        const bool branch_taken_0x136d98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x136D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136D98u;
        // 0x136d9c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x136d98) {
            ctx->pc = 0x136D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136d84;
        }
    }
    ctx->pc = 0x136DA0u;
label_136da0:
    // 0x136da0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x136da0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x136da4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x136da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136da8: 0xc04db12  jal         func_136C48
    ctx->pc = 0x136DA8u;
    SET_GPR_U32(ctx, 31, 0x136DB0u);
    ctx->pc = 0x136DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DA8u;
    // 0x136dac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x136DA8u, 0x136DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DB0u;
label_136db0:
    // 0x136db0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x136db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136db4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x136DB4u;
    SET_GPR_U32(ctx, 31, 0x136DBCu);
    ctx->pc = 0x136DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DB4u;
    // 0x136db8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x136DB4u, 0x136DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DBCu;
label_136dbc:
    // 0x136dbc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x136dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x136dc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x136dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136dc4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x136DC4u;
    SET_GPR_U32(ctx, 31, 0x136DCCu);
    ctx->pc = 0x136DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DC4u;
    // 0x136dc8: 0x24a5a6d8  addiu       $a1, $a1, -0x5928 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x136DC4u, 0x136DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DCCu;
label_136dcc:
    // 0x136dcc: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x136DCCu;
    SET_GPR_U32(ctx, 31, 0x136DD4u);
    ctx->pc = 0x136DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DCCu;
    // 0x136dd0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x136DCCu, 0x136DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DD4u;
label_136dd4:
    // 0x136dd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x136dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136dd8: 0xc04db12  jal         func_136C48
    ctx->pc = 0x136DD8u;
    SET_GPR_U32(ctx, 31, 0x136DE0u);
    ctx->pc = 0x136DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DD8u;
    // 0x136ddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x136DD8u, 0x136DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DE0u;
label_136de0:
    // 0x136de0: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x136de0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x136de4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x136de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136de8: 0xc0804ce  jal         func_201338
    ctx->pc = 0x136DE8u;
    SET_GPR_U32(ctx, 31, 0x136DF0u);
    ctx->pc = 0x136DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DE8u;
    // 0x136dec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x136DE8u, 0x136DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DF0u;
label_136df0:
    // 0x136df0: 0x26103408  addiu       $s0, $s0, 0x3408
    ctx->pc = 0x136df0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13320));
    // 0x136df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x136df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136df8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x136DF8u;
    SET_GPR_U32(ctx, 31, 0x136E00u);
    ctx->pc = 0x136DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DF8u;
    // 0x136dfc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x136DF8u, 0x136E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136E00u;
label_136e00:
    // 0x136e00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x136e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136e04: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x136e04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x136e08: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x136e08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136e0c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x136e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x136e10: 0xc7b40058  lwc1        $f20, 0x58($sp)
    ctx->pc = 0x136e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x136e14: 0x3e00008  jr          $ra
    ctx->pc = 0x136E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E14u;
        // 0x136e18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136E1Cu;
label_136e1c:
    // 0x136e1c: 0x27042  srl         $t6, $v0, 1
    ctx->pc = 0x136e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x136e20: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x136e20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x136e24: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x136e24u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x136e28: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x136e28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x136e2c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x136E2Cu;
    {
        const bool branch_taken_0x136e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E2Cu;
        // 0x136e30: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x136e2c) {
            ctx->pc = 0x136D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136d6c;
        }
    }
    ctx->pc = 0x136E34u;
    // 0x136e34: 0x0  nop
    ctx->pc = 0x136e34u;
    // NOP
    ctx->pc = 0x136e38u;
}
