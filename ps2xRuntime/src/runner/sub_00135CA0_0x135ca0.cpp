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

// Function: sub_00135CA0
// Address: 0x135ca0 - 0x135e30
void sub_00135CA0_0x135ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135CA0_0x135ca0");
#endif

    switch (ctx->pc) {
        case 0x135ce0u: goto label_135ce0;
        case 0x135ce8u: goto label_135ce8;
        case 0x135cf4u: goto label_135cf4;
        case 0x135d04u: goto label_135d04;
        case 0x135d20u: goto label_135d20;
        case 0x135d54u: goto label_135d54;
        case 0x135d70u: goto label_135d70;
        case 0x135d88u: goto label_135d88;
        case 0x135d90u: goto label_135d90;
        case 0x135da0u: goto label_135da0;
        case 0x135da4u: goto label_135da4;
        case 0x135db8u: goto label_135db8;
        case 0x135decu: goto label_135dec;
        case 0x135df4u: goto label_135df4;
        default: break;
    }

    ctx->pc = 0x135ca0u;

    // 0x135ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x135ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x135ca4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x135ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x135ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x135cac: 0x25efa594  addiu       $t7, $t7, -0x5A6C
    ctx->pc = 0x135cacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944148));
    // 0x135cb0: 0xc5f00000  lwc1        $f16, 0x0($t7)
    ctx->pc = 0x135cb0u;
    { uint32_t bits = FAST_READ32(0x37A594u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x135cb4: 0x460083c6  mov.s       $f15, $f16
    ctx->pc = 0x135cb4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[16]);
    // 0x135cb8: 0x2cef0008  sltiu       $t7, $a3, 0x8
    ctx->pc = 0x135cb8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x135cbc: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x135CBCu;
    {
        const bool branch_taken_0x135cbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x135CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CBCu;
        // 0x135cc0: 0x46008446  mov.s       $f17, $f16 (Delay Slot)
        ctx->f[17] = FPU_MOV_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x135cbc) {
            ctx->pc = 0x135CF4u;
            goto label_135cf4;
        }
    }
    ctx->pc = 0x135CC4u;
    // 0x135cc4: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x135cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x135cc8: 0x77880  sll         $t7, $a3, 2
    ctx->pc = 0x135cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x135ccc: 0x25cedb78  addiu       $t6, $t6, -0x2488
    ctx->pc = 0x135cccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957944));
    // 0x135cd0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x135cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x135cd4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x135cd4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x135cd8: 0x1a00008  jr          $t5
    ctx->pc = 0x135CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x135CE0u: goto label_135ce0;
            case 0x135CF4u: goto label_135cf4;
            case 0x135D88u: goto label_135d88;
            case 0x135DA0u: goto label_135da0;
            case 0x135DB8u: goto label_135db8;
            case 0x135DF4u: goto label_135df4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135CD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x135CE0u;
label_135ce0:
    // 0x135ce0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x135ce4: 0x25efa598  addiu       $t7, $t7, -0x5A68
    ctx->pc = 0x135ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944152));
label_135ce8:
    // 0x135ce8: 0xc5f00000  lwc1        $f16, 0x0($t7)
    ctx->pc = 0x135ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x135cec: 0x460083c6  mov.s       $f15, $f16
    ctx->pc = 0x135cecu;
    ctx->f[15] = FPU_MOV_S(ctx->f[16]);
    // 0x135cf0: 0x46008446  mov.s       $f17, $f16
    ctx->pc = 0x135cf0u;
    ctx->f[17] = FPU_MOV_S(ctx->f[16]);
label_135cf4:
    // 0x135cf4: 0x4a0001e  bltz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x135CF4u;
    {
        const bool branch_taken_0x135cf4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x135CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CF4u;
        // 0x135cf8: 0x57042  srl         $t6, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135cf4) {
            ctx->pc = 0x135D70u;
            goto label_135d70;
        }
    }
    ctx->pc = 0x135CFCu;
    // 0x135cfc: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x135cfcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x135d00: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x135d00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_135d04:
    // 0x135d04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135d04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x135d08: 0x25efa59c  addiu       $t7, $t7, -0x5A64
    ctx->pc = 0x135d08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944156));
    // 0x135d0c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x135d0cu;
    { uint32_t bits = FAST_READ32(0x37A59Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x135d10: 0x4c00010  bltz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x135D10u;
    {
        const bool branch_taken_0x135d10 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x135D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D10u;
        // 0x135d14: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d10) {
            ctx->pc = 0x135D54u;
            goto label_135d54;
        }
    }
    ctx->pc = 0x135D18u;
    // 0x135d18: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x135d18u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135d1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135d1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_135d20:
    // 0x135d20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135d20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x135d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x135d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x135d28: 0x25efa5a0  addiu       $t7, $t7, -0x5A60
    ctx->pc = 0x135d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944160));
    // 0x135d2c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x135d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135d30: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x135d30u;
    { uint32_t bits = FAST_READ32(0x37A5A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x135d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x135d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135d38: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135d38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x135d3c: 0x460d0340  add.s       $f13, $f0, $f13
    ctx->pc = 0x135d3cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x135d40: 0x25efa594  addiu       $t7, $t7, -0x5A6C
    ctx->pc = 0x135d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944148));
    // 0x135d44: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x135d44u;
    { uint32_t bits = FAST_READ32(0x37A594u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x135d48: 0x46007486  mov.s       $f18, $f14
    ctx->pc = 0x135d48u;
    ctx->f[18] = FPU_MOV_S(ctx->f[14]);
    // 0x135d4c: 0x8050e24  j           func_143890
    ctx->pc = 0x135D4Cu;
    ctx->pc = 0x135D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135D4Cu;
    // 0x135d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143890u;
    sub_00143890_0x143890(rdram, ctx, runtime); return;
    ctx->pc = 0x135D54u;
label_135d54:
    // 0x135d54: 0x67042  srl         $t6, $a2, 1
    ctx->pc = 0x135d54u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x135d58: 0x30cf0001  andi        $t7, $a2, 0x1
    ctx->pc = 0x135d58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x135d5c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x135d5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x135d60: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x135d60u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135d64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135d64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x135d68: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x135D68u;
    {
        const bool branch_taken_0x135d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D68u;
        // 0x135d6c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d68) {
            ctx->pc = 0x135D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135d20;
        }
    }
    ctx->pc = 0x135D70u;
label_135d70:
    // 0x135d70: 0x30af0001  andi        $t7, $a1, 0x1
    ctx->pc = 0x135d70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x135d74: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x135d74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x135d78: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x135d78u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x135d7c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x135d7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x135d80: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x135D80u;
    {
        const bool branch_taken_0x135d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D80u;
        // 0x135d84: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d80) {
            ctx->pc = 0x135D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135d04;
        }
    }
    ctx->pc = 0x135D88u;
label_135d88:
    // 0x135d88: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x135d88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x135d8c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_135d90:
    // 0x135d90: 0x25efa594  addiu       $t7, $t7, -0x5A6C
    ctx->pc = 0x135d90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944148));
    // 0x135d94: 0x46007c46  mov.s       $f17, $f15
    ctx->pc = 0x135d94u;
    ctx->f[17] = FPU_MOV_S(ctx->f[15]);
    // 0x135d98: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x135D98u;
    {
        const bool branch_taken_0x135d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D98u;
        // 0x135d9c: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d98) {
            ctx->pc = 0x135CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135cf4;
        }
    }
    ctx->pc = 0x135DA0u;
label_135da0:
    // 0x135da0: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x135da0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
label_135da4:
    // 0x135da4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135da4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x135da8: 0x25efa594  addiu       $t7, $t7, -0x5A6C
    ctx->pc = 0x135da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944148));
    // 0x135dac: 0x46008c06  mov.s       $f16, $f17
    ctx->pc = 0x135dacu;
    ctx->f[16] = FPU_MOV_S(ctx->f[17]);
    // 0x135db0: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x135DB0u;
    {
        const bool branch_taken_0x135db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135DB0u;
        // 0x135db4: 0xc5ef0000  lwc1        $f15, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135db0) {
            ctx->pc = 0x135CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135cf4;
        }
    }
    ctx->pc = 0x135DB8u;
label_135db8:
    // 0x135db8: 0x8c8d1a1c  lw          $t5, 0x1A1C($a0)
    ctx->pc = 0x135db8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6684)));
    // 0x135dbc: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x135dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x135dc0: 0x35ef27c0  ori         $t7, $t7, 0x27C0
    ctx->pc = 0x135dc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10176);
    // 0x135dc4: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x135dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x135dc8: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x135dc8u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x135dcc: 0x35ce93df  ori         $t6, $t6, 0x93DF
    ctx->pc = 0x135dccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37855);
    // 0x135dd0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x135DD0u;
    {
        const bool branch_taken_0x135dd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x135dd0) {
            ctx->pc = 0x135DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135DD0u;
            // 0x135dd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x135DD8u;
            goto label_135dd8;
        }
    }
    ctx->pc = 0x135DD8u;
label_135dd8:
    // 0x135dd8: 0x6010  mfhi        $t4
    ctx->pc = 0x135dd8u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x135ddc: 0x1cc702b  sltu        $t6, $t6, $t4
    ctx->pc = 0x135ddcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x135de0: 0x11c0fff0  beqz        $t6, . + 4 + (-0x10 << 2)
    ctx->pc = 0x135DE0u;
    {
        const bool branch_taken_0x135de0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x135DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135DE0u;
        // 0x135de4: 0x44808800  mtc1        $zero, $f17 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135de0) {
            ctx->pc = 0x135DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135da4;
        }
    }
    ctx->pc = 0x135DE8u;
    // 0x135de8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x135de8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_135dec:
    // 0x135dec: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x135DECu;
    {
        const bool branch_taken_0x135dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135DECu;
        // 0x135df0: 0x25efa594  addiu       $t7, $t7, -0x5A6C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135dec) {
            ctx->pc = 0x135CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135ce8;
        }
    }
    ctx->pc = 0x135DF4u;
label_135df4:
    // 0x135df4: 0x8c8d1a1c  lw          $t5, 0x1A1C($a0)
    ctx->pc = 0x135df4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6684)));
    // 0x135df8: 0x3c0f0009  lui         $t7, 0x9
    ctx->pc = 0x135df8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)9 << 16));
    // 0x135dfc: 0x35ef27c0  ori         $t7, $t7, 0x27C0
    ctx->pc = 0x135dfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10176);
    // 0x135e00: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x135e00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
    // 0x135e04: 0x1af001b  divu        $zero, $t5, $t7
    ctx->pc = 0x135e04u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x135e08: 0x35ce93df  ori         $t6, $t6, 0x93DF
    ctx->pc = 0x135e08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37855);
    // 0x135e0c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x135E0Cu;
    {
        const bool branch_taken_0x135e0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x135e0c) {
            ctx->pc = 0x135E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135E0Cu;
            // 0x135e10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x135E14u;
            goto label_135e14;
        }
    }
    ctx->pc = 0x135E14u;
label_135e14:
    // 0x135e14: 0x6010  mfhi        $t4
    ctx->pc = 0x135e14u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x135e18: 0x1cc702b  sltu        $t6, $t6, $t4
    ctx->pc = 0x135e18u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x135e1c: 0x15c0fff3  bnez        $t6, . + 4 + (-0xD << 2)
    ctx->pc = 0x135E1Cu;
    {
        const bool branch_taken_0x135e1c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x135E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E1Cu;
        // 0x135e20: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e1c) {
            ctx->pc = 0x135DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135dec;
        }
    }
    ctx->pc = 0x135E24u;
    // 0x135e24: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x135E24u;
    {
        const bool branch_taken_0x135e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E24u;
        // 0x135e28: 0x44807800  mtc1        $zero, $f15 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e24) {
            ctx->pc = 0x135D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135d90;
        }
    }
    ctx->pc = 0x135E2Cu;
    // 0x135e2c: 0x0  nop
    ctx->pc = 0x135e2cu;
    // NOP
    ctx->pc = 0x135e30u;
}
