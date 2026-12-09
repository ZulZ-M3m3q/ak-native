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

// Function: sub_00176C88
// Address: 0x176c88 - 0x176d58
void sub_00176C88_0x176c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176C88_0x176c88");
#endif

    switch (ctx->pc) {
        case 0x176ca8u: goto label_176ca8;
        case 0x176d44u: goto label_176d44;
        default: break;
    }

    ctx->pc = 0x176c88u;

    // 0x176c88: 0x47842  srl         $t7, $a0, 1
    ctx->pc = 0x176c88u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x176c8c: 0x308e0001  andi        $t6, $a0, 0x1
    ctx->pc = 0x176c8cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x176c90: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x176c90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x176c94: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x176c94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x176c98: 0x480002a  bltz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x176C98u;
    {
        const bool branch_taken_0x176c98 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x176C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C98u;
        // 0x176c9c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176c98) {
            ctx->pc = 0x176D44u;
            goto label_176d44;
        }
    }
    ctx->pc = 0x176CA0u;
    // 0x176ca0: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x176ca0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x176ca4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x176ca4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
label_176ca8:
    // 0x176ca8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x176ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x176cac: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x176cacu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x176cb0: 0x25efb520  addiu       $t7, $t7, -0x4AE0
    ctx->pc = 0x176cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948128));
    // 0x176cb4: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x176cb4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x176cb8: 0xc5e60000  lwc1        $f6, 0x0($t7)
    ctx->pc = 0x176cb8u;
    { uint32_t bits = FAST_READ32(0x37B520u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x176cbc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x176cbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x176cc0: 0x0  nop
    ctx->pc = 0x176cc0u;
    // NOP
    // 0x176cc4: 0x0  nop
    ctx->pc = 0x176cc4u;
    // NOP
    // 0x176cc8: 0x46062943  div.s       $f5, $f5, $f6
    ctx->pc = 0x176cc8u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[5], ctx->f[6]); }
    // 0x176ccc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x176cccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x176cd0: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x176cd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x176cd4: 0x46031041  sub.s       $f1, $f2, $f3
    ctx->pc = 0x176cd4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x176cd8: 0x46023101  sub.s       $f4, $f6, $f2
    ctx->pc = 0x176cd8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x176cdc: 0x46032802  mul.s       $f0, $f5, $f3
    ctx->pc = 0x176cdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x176ce0: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x176ce0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x176ce4: 0x46042902  mul.s       $f4, $f5, $f4
    ctx->pc = 0x176ce4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x176ce8: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x176ce8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x176cec: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x176cecu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x176cf0: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x176cf0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x176cf4: 0x46001841  sub.s       $f1, $f3, $f0
    ctx->pc = 0x176cf4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x176cf8: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x176cf8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x176cfc: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x176cfcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x176d00: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x176d00u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x176d04: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x176d04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x176d08: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x176d08u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x176d0c: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x176d0cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x176d10: 0x46032942  mul.s       $f5, $f5, $f3
    ctx->pc = 0x176d10u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x176d14: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x176d14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x176d18: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x176d18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176d1c: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x176D1Cu;
    {
        const bool branch_taken_0x176d1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x176D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D1Cu;
        // 0x176d20: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176d1c) {
            ctx->pc = 0x176D3Cu;
            goto label_176d3c;
        }
    }
    ctx->pc = 0x176D24u;
    // 0x176d24: 0x46070034  c.lt.s      $f0, $f7
    ctx->pc = 0x176d24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x176d28: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x176D28u;
    {
        const bool branch_taken_0x176d28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x176D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D28u;
        // 0x176d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176d28) {
            ctx->pc = 0x176D3Cu;
            goto label_176d3c;
        }
    }
    ctx->pc = 0x176D30u;
    // 0x176d30: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x176d30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x176d34: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x176d34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x176d38: 0x31e200ff  andi        $v0, $t7, 0xFF
    ctx->pc = 0x176d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_176d3c:
    // 0x176d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x176D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176D44u;
label_176d44:
    // 0x176d44: 0x448e2800  mtc1        $t6, $f5
    ctx->pc = 0x176d44u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x176d48: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x176d48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x176d4c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x176D4Cu;
    {
        const bool branch_taken_0x176d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176D4Cu;
        // 0x176d50: 0x46052940  add.s       $f5, $f5, $f5 (Delay Slot)
        ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x176d4c) {
            ctx->pc = 0x176CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176ca8;
        }
    }
    ctx->pc = 0x176D54u;
    // 0x176d54: 0x0  nop
    ctx->pc = 0x176d54u;
    // NOP
    ctx->pc = 0x176d58u;
}
