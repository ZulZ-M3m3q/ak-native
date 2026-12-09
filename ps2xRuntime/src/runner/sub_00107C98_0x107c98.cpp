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

// Function: sub_00107C98
// Address: 0x107c98 - 0x107e80
void sub_00107C98_0x107c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107C98_0x107c98");
#endif

    switch (ctx->pc) {
        case 0x107cdcu: goto label_107cdc;
        case 0x107d14u: goto label_107d14;
        case 0x107d30u: goto label_107d30;
        case 0x107d38u: goto label_107d38;
        case 0x107d5cu: goto label_107d5c;
        case 0x107d64u: goto label_107d64;
        case 0x107d94u: goto label_107d94;
        case 0x107db8u: goto label_107db8;
        case 0x107dc8u: goto label_107dc8;
        case 0x107e08u: goto label_107e08;
        case 0x107e10u: goto label_107e10;
        default: break;
    }

    ctx->pc = 0x107c98u;

    // 0x107c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x107c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x107c9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x107c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x107ca0: 0xe7b5001c  swc1        $f21, 0x1C($sp)
    ctx->pc = 0x107ca0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x107ca4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x107ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x107ca8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x107ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x107cac: 0xe7b9002c  swc1        $f25, 0x2C($sp)
    ctx->pc = 0x107cacu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x107cb0: 0xe7b80028  swc1        $f24, 0x28($sp)
    ctx->pc = 0x107cb0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x107cb4: 0xe7b70024  swc1        $f23, 0x24($sp)
    ctx->pc = 0x107cb4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x107cb8: 0xe7b60020  swc1        $f22, 0x20($sp)
    ctx->pc = 0x107cb8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x107cbc: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x107cbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x107cc0: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x107cc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x107cc4: 0xc48200c4  lwc1        $f2, 0xC4($a0)
    ctx->pc = 0x107cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x107cc8: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x107cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107ccc: 0x45000060  bc1f        . + 4 + (0x60 << 2)
    ctx->pc = 0x107CCCu;
    {
        const bool branch_taken_0x107ccc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x107CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CCCu;
        // 0x107cd0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ccc) {
            ctx->pc = 0x107E50u;
            goto label_107e50;
        }
    }
    ctx->pc = 0x107CD4u;
    // 0x107cd4: 0xc48100c0  lwc1        $f1, 0xC0($a0)
    ctx->pc = 0x107cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107cd8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_107cdc:
    // 0x107cdc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x107cdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x107ce0: 0x25ef9ca0  addiu       $t7, $t7, -0x6360
    ctx->pc = 0x107ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941856));
    // 0x107ce4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x107ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107ce8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x107ce8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x107cec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x107cecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107cf0: 0x45000050  bc1f        . + 4 + (0x50 << 2)
    ctx->pc = 0x107CF0u;
    {
        const bool branch_taken_0x107cf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x107CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107CF0u;
        // 0x107cf4: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107cf0) {
            ctx->pc = 0x107E34u;
            goto label_107e34;
        }
    }
    ctx->pc = 0x107CF8u;
    // 0x107cf8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107cfc: 0x4600a606  mov.s       $f24, $f20
    ctx->pc = 0x107cfcu;
    ctx->f[24] = FPU_MOV_S(ctx->f[20]);
    // 0x107d00: 0x25ef9ca4  addiu       $t7, $t7, -0x635C
    ctx->pc = 0x107d00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941860));
    // 0x107d04: 0x261100c0  addiu       $s1, $s0, 0xC0
    ctx->pc = 0x107d04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x107d08: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x107d08u;
    { uint32_t bits = FAST_READ32(0x379CA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x107d0c: 0x4600b5c6  mov.s       $f23, $f22
    ctx->pc = 0x107d0cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[22]);
    // 0x107d10: 0x4600b646  mov.s       $f25, $f22
    ctx->pc = 0x107d10u;
    ctx->f[25] = FPU_MOV_S(ctx->f[22]);
label_107d14:
    // 0x107d14: 0x46166301  sub.s       $f12, $f12, $f22
    ctx->pc = 0x107d14u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[22]);
    // 0x107d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107d1c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x107d1cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x107d20: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x107d20u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x107d24: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x107d24u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x107d28: 0xc042548  jal         func_109520
    ctx->pc = 0x107D28u;
    SET_GPR_U32(ctx, 31, 0x107D30u);
    ctx->pc = 0x107D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D28u;
    // 0x107d2c: 0x46146301  sub.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x109520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109520u, 0x107D28u, 0x107D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D30u;
label_107d30:
    // 0x107d30: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x107D30u;
    SET_GPR_U32(ctx, 31, 0x107D38u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x107D30u, 0x107D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D38u;
label_107d38:
    // 0x107d38: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x107d38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x107d3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107d40: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x107d40u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x107d44: 0x25ef9ca8  addiu       $t7, $t7, -0x6358
    ctx->pc = 0x107d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941864));
    // 0x107d48: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x107d48u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x107d4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107d50: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x107d50u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x107d54: 0xc041e5a  jal         func_107968
    ctx->pc = 0x107D54u;
    SET_GPR_U32(ctx, 31, 0x107D5Cu);
    ctx->pc = 0x107D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D54u;
    // 0x107d58: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x107D54u, 0x107D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D5Cu;
label_107d5c:
    // 0x107d5c: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x107d5cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107d60: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x107d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_107d64:
    // 0x107d64: 0xc60100c0  lwc1        $f1, 0xC0($s0)
    ctx->pc = 0x107d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107d68: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x107d68u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x107d6c: 0xe5c10000  swc1        $f1, 0x0($t6)
    ctx->pc = 0x107d6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x107d70: 0x25ce0030  addiu       $t6, $t6, 0x30
    ctx->pc = 0x107d70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x107d74: 0x1d1782a  slt         $t7, $t6, $s1
    ctx->pc = 0x107d74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x107d78: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x107D78u;
    {
        const bool branch_taken_0x107d78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x107d78) {
            ctx->pc = 0x107D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107D78u;
            // 0x107d7c: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x107D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107d64;
        }
    }
    ctx->pc = 0x107D80u;
    // 0x107d80: 0x8e0700e4  lw          $a3, 0xE4($s0)
    ctx->pc = 0x107d80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x107d84: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x107d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107d88: 0x2406fff1  addiu       $a2, $zero, -0xF
    ctx->pc = 0x107d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x107d8c: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x107D8Cu;
    SET_GPR_U32(ctx, 31, 0x107D94u);
    ctx->pc = 0x107D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107D8Cu;
    // 0x107d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x107D8Cu, 0x107D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107D94u;
label_107d94:
    // 0x107d94: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x107d94u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x107d98: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107d98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107d9c: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x107d9cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x107da0: 0x25ef9ca8  addiu       $t7, $t7, -0x6358
    ctx->pc = 0x107da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941864));
    // 0x107da4: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x107da4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x107da8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107dac: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x107dacu;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x107db0: 0xc041e5a  jal         func_107968
    ctx->pc = 0x107DB0u;
    SET_GPR_U32(ctx, 31, 0x107DB8u);
    ctx->pc = 0x107DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107DB0u;
    // 0x107db4: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x107DB0u, 0x107DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107DB8u;
label_107db8:
    // 0x107db8: 0x4600b886  mov.s       $f2, $f23
    ctx->pc = 0x107db8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[23]);
    // 0x107dbc: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x107dbcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107dc0: 0x260d00c0  addiu       $t5, $s0, 0xC0
    ctx->pc = 0x107dc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x107dc4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x107dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_107dc8:
    // 0x107dc8: 0xc5c10004  lwc1        $f1, 0x4($t6)
    ctx->pc = 0x107dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107dcc: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x107dccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x107dd0: 0x46150840  add.s       $f1, $f1, $f21
    ctx->pc = 0x107dd0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x107dd4: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x107dd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x107dd8: 0xe5c10004  swc1        $f1, 0x4($t6)
    ctx->pc = 0x107dd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4), bits); }
    // 0x107ddc: 0xe5c00000  swc1        $f0, 0x0($t6)
    ctx->pc = 0x107ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x107de0: 0x25ce0030  addiu       $t6, $t6, 0x30
    ctx->pc = 0x107de0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 48));
    // 0x107de4: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x107de4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x107de8: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x107DE8u;
    {
        const bool branch_taken_0x107de8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x107de8) {
            ctx->pc = 0x107DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x107DE8u;
            // 0x107dec: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x107DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107dc8;
        }
    }
    ctx->pc = 0x107DF0u;
    // 0x107df0: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x107df0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x107df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107df8: 0x8e0700e4  lw          $a3, 0xE4($s0)
    ctx->pc = 0x107df8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x107dfc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x107dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107e00: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x107E00u;
    SET_GPR_U32(ctx, 31, 0x107E08u);
    ctx->pc = 0x107E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107E00u;
    // 0x107e04: 0x4619a500  add.s       $f20, $f20, $f25 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x107E00u, 0x107E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E08u;
label_107e08:
    // 0x107e08: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x107E08u;
    SET_GPR_U32(ctx, 31, 0x107E10u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x107E08u, 0x107E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107E10u;
label_107e10:
    // 0x107e10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107e10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107e14: 0xc60c00c0  lwc1        $f12, 0xC0($s0)
    ctx->pc = 0x107e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x107e18: 0x25ef9ca0  addiu       $t7, $t7, -0x6360
    ctx->pc = 0x107e18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941856));
    // 0x107e1c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x107e1cu;
    { uint32_t bits = FAST_READ32(0x379CA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107e20: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x107e20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x107e24: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x107e24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107e28: 0x4501ffba  bc1t        . + 4 + (-0x46 << 2)
    ctx->pc = 0x107E28u;
    {
        const bool branch_taken_0x107e28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x107E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E28u;
        // 0x107e2c: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e28) {
            ctx->pc = 0x107D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107d14;
        }
    }
    ctx->pc = 0x107E30u;
    // 0x107e30: 0xc60200c4  lwc1        $f2, 0xC4($s0)
    ctx->pc = 0x107e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_107e34:
    // 0x107e34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107e34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107e38: 0x25ef9ca4  addiu       $t7, $t7, -0x635C
    ctx->pc = 0x107e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941860));
    // 0x107e3c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x107e3cu;
    { uint32_t bits = FAST_READ32(0x379CA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107e40: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x107e40u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x107e44: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x107e44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107e48: 0x4501ffa4  bc1t        . + 4 + (-0x5C << 2)
    ctx->pc = 0x107E48u;
    {
        const bool branch_taken_0x107e48 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x107E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E48u;
        // 0x107e4c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107e48) {
            ctx->pc = 0x107CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107cdc;
        }
    }
    ctx->pc = 0x107E50u;
label_107e50:
    // 0x107e50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x107e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107e54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x107e54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x107e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x107e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x107e5c: 0xc7b9002c  lwc1        $f25, 0x2C($sp)
    ctx->pc = 0x107e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x107e60: 0xc7b80028  lwc1        $f24, 0x28($sp)
    ctx->pc = 0x107e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x107e64: 0xc7b70024  lwc1        $f23, 0x24($sp)
    ctx->pc = 0x107e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x107e68: 0xc7b60020  lwc1        $f22, 0x20($sp)
    ctx->pc = 0x107e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x107e6c: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x107e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x107e70: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x107e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x107e74: 0x3e00008  jr          $ra
    ctx->pc = 0x107E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107E74u;
        // 0x107e78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107E7Cu;
    // 0x107e7c: 0x0  nop
    ctx->pc = 0x107e7cu;
    // NOP
    ctx->pc = 0x107e80u;
}
