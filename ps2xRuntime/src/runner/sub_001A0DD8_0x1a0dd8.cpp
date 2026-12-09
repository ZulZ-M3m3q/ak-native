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

// Function: sub_001A0DD8
// Address: 0x1a0dd8 - 0x1a0eb0
void sub_001A0DD8_0x1a0dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0DD8_0x1a0dd8");
#endif

    switch (ctx->pc) {
        case 0x1a0e1cu: goto label_1a0e1c;
        case 0x1a0e34u: goto label_1a0e34;
        case 0x1a0e70u: goto label_1a0e70;
        case 0x1a0e78u: goto label_1a0e78;
        case 0x1a0e84u: goto label_1a0e84;
        case 0x1a0ea0u: goto label_1a0ea0;
        default: break;
    }

    ctx->pc = 0x1a0dd8u;

    // 0x1a0dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0ddc: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a0ddcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a0de0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a0de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a0de4: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1a0de4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1a0de8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a0de8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a0dec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1a0decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1a0df0: 0x3c0d3f80  lui         $t5, 0x3F80
    ctx->pc = 0x1a0df0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16256 << 16));
    // 0x1a0df4: 0x1ed8025  or          $s0, $t7, $t5
    ctx->pc = 0x1a0df4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a0df8: 0x46006045  abs.s       $f1, $f12
    ctx->pc = 0x1a0df8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[12]);
    // 0x1a0dfc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0e00: 0x25efb920  addiu       $t7, $t7, -0x46E0
    ctx->pc = 0x1a0e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949152));
    // 0x1a0e04: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a0e04u;
    { uint32_t bits = FAST_READ32(0x37B920u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0e08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a0e08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0e0c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1A0E0Cu;
    {
        const bool branch_taken_0x1a0e0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E0Cu;
        // 0x1a0e10: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e0c) {
            ctx->pc = 0x1A0E34u;
            goto label_1a0e34;
        }
    }
    ctx->pc = 0x1A0E14u;
    // 0x1a0e14: 0xc068346  jal         func_1A0D18
    ctx->pc = 0x1A0E14u;
    SET_GPR_U32(ctx, 31, 0x1A0E1Cu);
    ctx->pc = 0x1A0D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D18u, 0x1A0E14u, 0x1A0E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E1Cu;
label_1a0e1c:
    // 0x1a0e1c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1a0e1cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0e20: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1a0e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a0e24: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a0e24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a0e28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a0e28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E2Cu;
        // 0x1a0e30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0E34u;
label_1a0e34:
    // 0x1a0e34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0e34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0e38: 0x25efb924  addiu       $t7, $t7, -0x46DC
    ctx->pc = 0x1a0e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949156));
    // 0x1a0e3c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a0e3cu;
    { uint32_t bits = FAST_READ32(0x37B924u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0e40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a0e40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0e44: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x1A0E44u;
    {
        const bool branch_taken_0x1a0e44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E44u;
        // 0x1a0e48: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e44) {
            ctx->pc = 0x1A0E84u;
            goto label_1a0e84;
        }
    }
    ctx->pc = 0x1A0E4Cu;
    // 0x1a0e4c: 0x25efb928  addiu       $t7, $t7, -0x46D8
    ctx->pc = 0x1a0e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949160));
    // 0x1a0e50: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1a0e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a0e54: 0x460c0800  add.s       $f0, $f1, $f12
    ctx->pc = 0x1a0e54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x1a0e58: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x1a0e58u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x1a0e5c: 0x0  nop
    ctx->pc = 0x1a0e5cu;
    // NOP
    // 0x1a0e60: 0x0  nop
    ctx->pc = 0x1a0e60u;
    // NOP
    // 0x1a0e64: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x1a0e64u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x1a0e68: 0xc068346  jal         func_1A0D18
    ctx->pc = 0x1A0E68u;
    SET_GPR_U32(ctx, 31, 0x1A0E70u);
    ctx->pc = 0x1A0D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D18u, 0x1A0E68u, 0x1A0E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0E70u;
label_1a0e70:
    // 0x1a0e70: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0e70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0e74: 0x25efb92c  addiu       $t7, $t7, -0x46D4
    ctx->pc = 0x1a0e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949164));
label_1a0e78:
    // 0x1a0e78: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a0e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0e7c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A0E7Cu;
    {
        const bool branch_taken_0x1a0e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E7Cu;
        // 0x1a0e80: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e7c) {
            ctx->pc = 0x1A0E1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0e1c;
        }
    }
    ctx->pc = 0x1A0E84u;
label_1a0e84:
    // 0x1a0e84: 0x25efb928  addiu       $t7, $t7, -0x46D8
    ctx->pc = 0x1a0e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949160));
    // 0x1a0e88: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1a0e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a0e8c: 0x0  nop
    ctx->pc = 0x1a0e8cu;
    // NOP
    // 0x1a0e90: 0x0  nop
    ctx->pc = 0x1a0e90u;
    // NOP
    // 0x1a0e94: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x1a0e94u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[1]); }
    // 0x1a0e98: 0xc068346  jal         func_1A0D18
    ctx->pc = 0x1A0E98u;
    SET_GPR_U32(ctx, 31, 0x1A0EA0u);
    ctx->pc = 0x1A0D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D18u, 0x1A0E98u, 0x1A0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EA0u;
label_1a0ea0:
    // 0x1a0ea0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0ea4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1A0EA4u;
    {
        const bool branch_taken_0x1a0ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0EA4u;
        // 0x1a0ea8: 0x25efb930  addiu       $t7, $t7, -0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ea4) {
            ctx->pc = 0x1A0E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0e78;
        }
    }
    ctx->pc = 0x1A0EACu;
    // 0x1a0eac: 0x0  nop
    ctx->pc = 0x1a0eacu;
    // NOP
    ctx->pc = 0x1a0eb0u;
}
