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

// Function: sub_00186720
// Address: 0x186720 - 0x186790
void sub_00186720_0x186720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186720_0x186720");
#endif

    switch (ctx->pc) {
        case 0x186744u: goto label_186744;
        default: break;
    }

    ctx->pc = 0x186720u;

    // 0x186720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186724: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x186724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x186728: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x186728u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18672c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x18672cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x186730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186734: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x186734u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x186738: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x186738u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18673c: 0xc061854  jal         func_186150
    ctx->pc = 0x18673Cu;
    SET_GPR_U32(ctx, 31, 0x186744u);
    ctx->pc = 0x186740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18673Cu;
    // 0x186740: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186150u, 0x18673Cu, 0x186744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186744u;
label_186744:
    // 0x186744: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186748: 0x240fc000  addiu       $t7, $zero, -0x4000
    ctx->pc = 0x186748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950912));
    // 0x18674c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18674cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186750: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x186750u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x186754: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x186754u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x186758: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186758u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x18675c: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x18675cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x186760: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x186760u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x186764: 0x284e4000  slti        $t6, $v0, 0x4000
    ctx->pc = 0x186764u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x186768: 0x284dc000  slti        $t5, $v0, -0x4000
    ctx->pc = 0x186768u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294950912) ? 1 : 0);
    // 0x18676c: 0x1ed100b  movn        $v0, $t7, $t5
    ctx->pc = 0x18676cu;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x186770: 0x39ce0000  xori        $t6, $t6, 0x0
    ctx->pc = 0x186770u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)0);
    // 0x186774: 0x240f3fff  addiu       $t7, $zero, 0x3FFF
    ctx->pc = 0x186774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x186778: 0x1ee100a  movz        $v0, $t7, $t6
    ctx->pc = 0x186778u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x18677c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x18677cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x186780: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x186780u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x186784: 0x3e00008  jr          $ra
    ctx->pc = 0x186784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186784u;
        // 0x186788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18678Cu;
    // 0x18678c: 0x0  nop
    ctx->pc = 0x18678cu;
    // NOP
    ctx->pc = 0x186790u;
}
