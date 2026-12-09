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

// Function: sub_00116D70
// Address: 0x116d70 - 0x116f98
void sub_00116D70_0x116d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116D70_0x116d70");
#endif

    switch (ctx->pc) {
        case 0x116dc0u: goto label_116dc0;
        case 0x116dd8u: goto label_116dd8;
        case 0x116de0u: goto label_116de0;
        case 0x116e48u: goto label_116e48;
        case 0x116e70u: goto label_116e70;
        case 0x116e74u: goto label_116e74;
        case 0x116e80u: goto label_116e80;
        case 0x116e90u: goto label_116e90;
        case 0x116e94u: goto label_116e94;
        case 0x116ec0u: goto label_116ec0;
        case 0x116f1cu: goto label_116f1c;
        case 0x116f24u: goto label_116f24;
        case 0x116f84u: goto label_116f84;
        default: break;
    }

    ctx->pc = 0x116d70u;

    // 0x116d70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x116d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x116d74: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x116d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x116d78: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x116d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x116d7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116d80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x116d80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d84: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x116d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x116d88: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x116d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x116d8c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x116d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x116d90: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x116d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x116d94: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x116d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x116d98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x116d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x116d9c: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x116d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x116da0: 0x15e5007b  bne         $t7, $a1, . + 4 + (0x7B << 2)
    ctx->pc = 0x116DA0u;
    {
        const bool branch_taken_0x116da0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x116DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DA0u;
        // 0x116da4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116da0) {
            ctx->pc = 0x116F90u;
            goto label_116f90;
        }
    }
    ctx->pc = 0x116DA8u;
    // 0x116da8: 0x2417053c  addiu       $s7, $zero, 0x53C
    ctx->pc = 0x116da8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x116dac: 0xb77818  mult        $t7, $a1, $s7
    ctx->pc = 0x116dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116db0: 0x1e4a021  addu        $s4, $t7, $a0
    ctx->pc = 0x116db0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x116db4: 0x8e96030c  lw          $s6, 0x30C($s4)
    ctx->pc = 0x116db4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 780)));
    // 0x116db8: 0xc045a86  jal         func_116A18
    ctx->pc = 0x116DB8u;
    SET_GPR_U32(ctx, 31, 0x116DC0u);
    ctx->pc = 0x116DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116DB8u;
    // 0x116dbc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A18u, 0x116DB8u, 0x116DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116DC0u;
label_116dc0:
    // 0x116dc0: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x116DC0u;
    {
        const bool branch_taken_0x116dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DC0u;
        // 0x116dc4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116dc0) {
            ctx->pc = 0x116F90u;
            goto label_116f90;
        }
    }
    ctx->pc = 0x116DC8u;
    // 0x116dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x116dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116dcc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x116dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116dd0: 0xc045ac0  jal         func_116B00
    ctx->pc = 0x116DD0u;
    SET_GPR_U32(ctx, 31, 0x116DD8u);
    ctx->pc = 0x116DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116DD0u;
    // 0x116dd4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B00u, 0x116DD0u, 0x116DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116DD8u;
label_116dd8:
    // 0x116dd8: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x116DD8u;
    SET_GPR_U32(ctx, 31, 0x116DE0u);
    ctx->pc = 0x116DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116DD8u;
    // 0x116ddc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x116DD8u, 0x116DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116DE0u;
label_116de0:
    // 0x116de0: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x116de0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x116de4: 0x8e2e0068  lw          $t6, 0x68($s1)
    ctx->pc = 0x116de4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x116de8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x116de8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x116dec: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x116decu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x116df0: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x116df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x116df4: 0x1d77018  mult        $t6, $t6, $s7
    ctx->pc = 0x116df4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x116df8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x116df8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x116dfc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x116dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x116e00: 0x25efa0e0  addiu       $t7, $t7, -0x5F20
    ctx->pc = 0x116e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942944));
    // 0x116e04: 0x24845ee8  addiu       $a0, $a0, 0x5EE8
    ctx->pc = 0x116e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24296));
    // 0x116e08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x116e08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x116e0c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x116e0cu;
    { uint32_t bits = FAST_READ32(0x37A0E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116e10: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x116e10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x116e14: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x116e14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x116e18: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x116e18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x116e1c: 0x25efa0e4  addiu       $t7, $t7, -0x5F1C
    ctx->pc = 0x116e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942948));
    // 0x116e20: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x116e20u;
    { uint32_t bits = FAST_READ32(0x37A0E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x116e24: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x116e24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x116e28: 0x85cf03ac  lh          $t7, 0x3AC($t6)
    ctx->pc = 0x116e28u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 940)));
    // 0x116e2c: 0x39ef0004  xori        $t7, $t7, 0x4
    ctx->pc = 0x116e2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)4);
    // 0x116e30: 0xf980a  movz        $s3, $zero, $t7
    ctx->pc = 0x116e30u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x116e34: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x116e34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x116e38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x116e38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116e3c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x116e3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x116e40: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x116E40u;
    SET_GPR_U32(ctx, 31, 0x116E48u);
    ctx->pc = 0x116E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116E40u;
    // 0x116e44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x116E40u, 0x116E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116E48u;
label_116e48:
    // 0x116e48: 0x12600051  beqz        $s3, . + 4 + (0x51 << 2)
    ctx->pc = 0x116E48u;
    {
        const bool branch_taken_0x116e48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x116E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E48u;
        // 0x116e4c: 0x213782a  slt         $t7, $s0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e48) {
            ctx->pc = 0x116F90u;
            goto label_116f90;
        }
    }
    ctx->pc = 0x116E50u;
    // 0x116e50: 0x11e0004f  beqz        $t7, . + 4 + (0x4F << 2)
    ctx->pc = 0x116E50u;
    {
        const bool branch_taken_0x116e50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x116E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E50u;
        // 0x116e54: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e50) {
            ctx->pc = 0x116F90u;
            goto label_116f90;
        }
    }
    ctx->pc = 0x116E58u;
    // 0x116e58: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x116e58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116e5c: 0x12ae0031  beq         $s5, $t6, . + 4 + (0x31 << 2)
    ctx->pc = 0x116E5Cu;
    {
        const bool branch_taken_0x116e5c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 14));
        ctx->pc = 0x116E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E5Cu;
        // 0x116e60: 0xa28f037c  sb          $t7, 0x37C($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 892), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e5c) {
            ctx->pc = 0x116F24u;
            goto label_116f24;
        }
    }
    ctx->pc = 0x116E64u;
    // 0x116e64: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x116e64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x116e68: 0x12af0015  beq         $s5, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x116E68u;
    {
        const bool branch_taken_0x116e68 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 15));
        ctx->pc = 0x116E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E68u;
        // 0x116e6c: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e68) {
            ctx->pc = 0x116EC0u;
            goto label_116ec0;
        }
    }
    ctx->pc = 0x116E70u;
label_116e70:
    // 0x116e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x116e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_116e74:
    // 0x116e74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x116e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116e78: 0xc045b0e  jal         func_116C38
    ctx->pc = 0x116E78u;
    SET_GPR_U32(ctx, 31, 0x116E80u);
    ctx->pc = 0x116E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116E78u;
    // 0x116e7c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C38u, 0x116E78u, 0x116E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116E80u;
label_116e80:
    // 0x116e80: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x116e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x116e84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x116e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116e88: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x116E88u;
    SET_GPR_U32(ctx, 31, 0x116E90u);
    ctx->pc = 0x116E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116E88u;
    // 0x116e8c: 0x24845f10  addiu       $a0, $a0, 0x5F10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x116E88u, 0x116E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116E90u;
label_116e90:
    // 0x116e90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x116e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_116e94:
    // 0x116e94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116e94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116e98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x116e98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x116e9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x116e9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116ea0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x116ea0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x116ea4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x116ea4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116ea8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x116ea8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x116eac: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x116eacu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x116eb0: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x116eb0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x116eb4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x116eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x116eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x116EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EB8u;
        // 0x116ebc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116EC0u;
label_116ec0:
    // 0x116ec0: 0x240d0005  addiu       $t5, $zero, 0x5
    ctx->pc = 0x116ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x116ec4: 0x320f0001  andi        $t7, $s0, 0x1
    ctx->pc = 0x116ec4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x116ec8: 0x1f77818  mult        $t7, $t7, $s7
    ctx->pc = 0x116ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116ecc: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x116eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x116ed0: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x116ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x116ed4: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x116ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x116ed8: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x116ED8u;
    {
        const bool branch_taken_0x116ed8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x116EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116ED8u;
        // 0x116edc: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ed8) {
            ctx->pc = 0x116EF0u;
            goto label_116ef0;
        }
    }
    ctx->pc = 0x116EE0u;
    // 0x116ee0: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x116ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
    // 0x116ee4: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x116EE4u;
    {
        const bool branch_taken_0x116ee4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x116EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EE4u;
        // 0x116ee8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ee4) {
            ctx->pc = 0x116EF0u;
            goto label_116ef0;
        }
    }
    ctx->pc = 0x116EECu;
    // 0x116eec: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x116eecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_116ef0:
    // 0x116ef0: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x116ef0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x116ef4: 0x15e0ffdf  bnez        $t7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x116EF4u;
    {
        const bool branch_taken_0x116ef4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x116EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EF4u;
        // 0x116ef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ef4) {
            ctx->pc = 0x116E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116e74;
        }
    }
    ctx->pc = 0x116EFCu;
    // 0x116efc: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116efcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x116f00: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x116f00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x116f04: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x116f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x116f08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x116f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f0c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x116f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f10: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x116f10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x116f14: 0xc045b0e  jal         func_116C38
    ctx->pc = 0x116F14u;
    SET_GPR_U32(ctx, 31, 0x116F1Cu);
    ctx->pc = 0x116F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116F14u;
    // 0x116f18: 0xae150380  sw          $s5, 0x380($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 896), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C38u, 0x116F14u, 0x116F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116F1Cu;
label_116f1c:
    // 0x116f1c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x116F1Cu;
    {
        const bool branch_taken_0x116f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F1Cu;
        // 0x116f20: 0xae02038c  sw          $v0, 0x38C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 908), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f1c) {
            ctx->pc = 0x116E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116e70;
        }
    }
    ctx->pc = 0x116F24u;
label_116f24:
    // 0x116f24: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x116f24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x116f28: 0x240d0005  addiu       $t5, $zero, 0x5
    ctx->pc = 0x116f28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x116f2c: 0x320f0001  andi        $t7, $s0, 0x1
    ctx->pc = 0x116f2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x116f30: 0x1f77818  mult        $t7, $t7, $s7
    ctx->pc = 0x116f30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116f34: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x116f34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x116f38: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x116f38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x116f3c: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x116f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x116f40: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x116F40u;
    {
        const bool branch_taken_0x116f40 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x116F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F40u;
        // 0x116f44: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f40) {
            ctx->pc = 0x116F58u;
            goto label_116f58;
        }
    }
    ctx->pc = 0x116F48u;
    // 0x116f48: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x116f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
    // 0x116f4c: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x116F4Cu;
    {
        const bool branch_taken_0x116f4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x116F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F4Cu;
        // 0x116f50: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f4c) {
            ctx->pc = 0x116F58u;
            goto label_116f58;
        }
    }
    ctx->pc = 0x116F54u;
    // 0x116f54: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x116f54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_116f58:
    // 0x116f58: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x116f58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x116f5c: 0x15e0ffc5  bnez        $t7, . + 4 + (-0x3B << 2)
    ctx->pc = 0x116F5Cu;
    {
        const bool branch_taken_0x116f5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x116F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F5Cu;
        // 0x116f60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f5c) {
            ctx->pc = 0x116E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116e74;
        }
    }
    ctx->pc = 0x116F64u;
    // 0x116f64: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x116f68: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x116f68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x116f6c: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x116f6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x116f70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x116f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f74: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x116f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f78: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x116f78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x116f7c: 0xc045b0e  jal         func_116C38
    ctx->pc = 0x116F7Cu;
    SET_GPR_U32(ctx, 31, 0x116F84u);
    ctx->pc = 0x116F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116F7Cu;
    // 0x116f80: 0xae150380  sw          $s5, 0x380($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 896), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C38u, 0x116F7Cu, 0x116F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116F84u;
label_116f84:
    // 0x116f84: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x116F84u;
    {
        const bool branch_taken_0x116f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F84u;
        // 0x116f88: 0xae020388  sw          $v0, 0x388($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 904), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f84) {
            ctx->pc = 0x116E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116e70;
        }
    }
    ctx->pc = 0x116F8Cu;
    // 0x116f8c: 0x0  nop
    ctx->pc = 0x116f8cu;
    // NOP
label_116f90:
    // 0x116f90: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x116F90u;
    {
        const bool branch_taken_0x116f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F90u;
        // 0x116f94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f90) {
            ctx->pc = 0x116E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116e94;
        }
    }
    ctx->pc = 0x116F98u;
}
