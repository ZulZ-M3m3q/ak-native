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

// Function: sub_00186550
// Address: 0x186550 - 0x1865b8
void sub_00186550_0x186550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186550_0x186550");
#endif

    switch (ctx->pc) {
        case 0x186578u: goto label_186578;
        default: break;
    }

    ctx->pc = 0x186550u;

    // 0x186550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186554: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x186554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x186558: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x186558u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x18655c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x18655cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x186560: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x186560u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x186564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186568: 0x4484a000  mtc1        $a0, $f20
    ctx->pc = 0x186568u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x18656c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x18656cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x186570: 0xc061942  jal         func_186508
    ctx->pc = 0x186570u;
    SET_GPR_U32(ctx, 31, 0x186578u);
    ctx->pc = 0x186574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186570u;
    // 0x186574: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186508u, 0x186570u, 0x186578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186578u;
label_186578:
    // 0x186578: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x186578u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x18657c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18657cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x186580: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x186580u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x186584: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x186584u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186588: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x186588u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x18658c: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18658Cu;
    {
        const bool branch_taken_0x18658c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x186590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18658Cu;
        // 0x186590: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18658c) {
            ctx->pc = 0x1865A4u;
            goto label_1865a4;
        }
    }
    ctx->pc = 0x186594u;
    // 0x186594: 0x31eeffff  andi        $t6, $t7, 0xFFFF
    ctx->pc = 0x186594u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x186598: 0x24023fff  addiu       $v0, $zero, 0x3FFF
    ctx->pc = 0x186598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x18659c: 0x29ef4000  slti        $t7, $t7, 0x4000
    ctx->pc = 0x18659cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x1865a0: 0x1cf100b  movn        $v0, $t6, $t7
    ctx->pc = 0x1865a0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_1865a4:
    // 0x1865a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1865a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1865a8: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1865a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1865ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1865ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1865B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1865ACu;
        // 0x1865b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1865ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1865B4u;
    // 0x1865b4: 0x0  nop
    ctx->pc = 0x1865b4u;
    // NOP
    ctx->pc = 0x1865b8u;
}
