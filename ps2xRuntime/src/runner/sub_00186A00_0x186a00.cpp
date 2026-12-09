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

// Function: sub_00186A00
// Address: 0x186a00 - 0x186a88
void sub_00186A00_0x186a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186A00_0x186a00");
#endif

    switch (ctx->pc) {
        case 0x186a1cu: goto label_186a1c;
        case 0x186a60u: goto label_186a60;
        case 0x186a64u: goto label_186a64;
        case 0x186a70u: goto label_186a70;
        default: break;
    }

    ctx->pc = 0x186a00u;

    // 0x186a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186a04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x186a08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x186a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x186a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x186a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186a10: 0x8084001f  lb          $a0, 0x1F($a0)
    ctx->pc = 0x186a10u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x186a14: 0xc061aa2  jal         func_186A88
    ctx->pc = 0x186A14u;
    SET_GPR_U32(ctx, 31, 0x186A1Cu);
    ctx->pc = 0x186A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A14u;
    // 0x186a18: 0x92050006  lbu         $a1, 0x6($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186A88u, 0x186A14u, 0x186A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A1Cu;
label_186a1c:
    // 0x186a1c: 0x920f001e  lbu         $t7, 0x1E($s0)
    ctx->pc = 0x186a1cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x186a20: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x186a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x186a24: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x186a24u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186a28: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186a28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186a2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x186a2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x186a30: 0x25efb698  addiu       $t7, $t7, -0x4968
    ctx->pc = 0x186a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948504));
    // 0x186a34: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x186a34u;
    { uint32_t bits = FAST_READ32(0x37B698u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x186a38: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186a38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186a3c: 0x25efb69c  addiu       $t7, $t7, -0x4964
    ctx->pc = 0x186a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948508));
    // 0x186a40: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186a40u;
    { uint32_t bits = FAST_READ32(0x37B69Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186a44: 0x0  nop
    ctx->pc = 0x186a44u;
    // NOP
    // 0x186a48: 0x0  nop
    ctx->pc = 0x186a48u;
    // NOP
    // 0x186a4c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x186a4cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x186a50: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x186a50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186a54: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x186A54u;
    {
        const bool branch_taken_0x186a54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x186A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A54u;
        // 0x186a58: 0x44801800  mtc1        $zero, $f3 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a54) {
            ctx->pc = 0x186A70u;
            goto label_186a70;
        }
    }
    ctx->pc = 0x186A5Cu;
    // 0x186a5c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x186a5cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_186a60:
    // 0x186a60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186a60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_186a64:
    // 0x186a64: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x186a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186a68: 0x3e00008  jr          $ra
    ctx->pc = 0x186A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A68u;
        // 0x186a6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186A70u;
label_186a70:
    // 0x186a70: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x186a70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186a74: 0x4503fffa  bc1tl       . + 4 + (-0x6 << 2)
    ctx->pc = 0x186A74u;
    {
        const bool branch_taken_0x186a74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x186a74) {
            ctx->pc = 0x186A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186A74u;
            // 0x186a78: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x186A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186a60;
        }
    }
    ctx->pc = 0x186A7Cu;
    // 0x186a7c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x186A7Cu;
    {
        const bool branch_taken_0x186a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A7Cu;
        // 0x186a80: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186a7c) {
            ctx->pc = 0x186A64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186a64;
        }
    }
    ctx->pc = 0x186A84u;
    // 0x186a84: 0x0  nop
    ctx->pc = 0x186a84u;
    // NOP
    ctx->pc = 0x186a88u;
}
