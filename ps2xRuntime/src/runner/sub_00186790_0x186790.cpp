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

// Function: sub_00186790
// Address: 0x186790 - 0x1867e0
void sub_00186790_0x186790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186790_0x186790");
#endif

    switch (ctx->pc) {
        case 0x1867a8u: goto label_1867a8;
        default: break;
    }

    ctx->pc = 0x186790u;

    // 0x186790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186794: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x186794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x186798: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x186798u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18679c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18679cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1867a0: 0xc061820  jal         func_186080
    ctx->pc = 0x1867A0u;
    SET_GPR_U32(ctx, 31, 0x1867A8u);
    ctx->pc = 0x1867A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1867A0u;
    // 0x1867a4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x186080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186080u, 0x1867A0u, 0x1867A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1867A8u;
label_1867a8:
    // 0x1867a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1867a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1867ac: 0x240f3fff  addiu       $t7, $zero, 0x3FFF
    ctx->pc = 0x1867acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x1867b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1867b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1867b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1867b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1867b8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1867b8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1867bc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1867bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1867c0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1867c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1867c4: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1867c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1867c8: 0x284e4000  slti        $t6, $v0, 0x4000
    ctx->pc = 0x1867c8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x1867cc: 0x1ee100a  movz        $v0, $t7, $t6
    ctx->pc = 0x1867ccu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x1867d0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1867d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1867d4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1867d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1867d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1867D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1867DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1867D8u;
        // 0x1867dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1867D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1867E0u;
}
