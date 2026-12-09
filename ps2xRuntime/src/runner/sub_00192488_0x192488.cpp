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

// Function: sub_00192488
// Address: 0x192488 - 0x1924d0
void sub_00192488_0x192488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192488_0x192488");
#endif

    switch (ctx->pc) {
        case 0x1924a8u: goto label_1924a8;
        default: break;
    }

    ctx->pc = 0x192488u;

    // 0x192488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19248c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x19248cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x192490: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192494: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x192494u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x192498: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19249c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19249cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1924a0: 0xc06c2a2  jal         func_1B0A88
    ctx->pc = 0x1924A0u;
    SET_GPR_U32(ctx, 31, 0x1924A8u);
    ctx->pc = 0x1924A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1924A0u;
    // 0x1924a4: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0A88u, 0x1924A0u, 0x1924A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1924A8u;
label_1924a8:
    // 0x1924a8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1924a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1924ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1924acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1924b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1924b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1924b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1924b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1924b8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1924b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1924bc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1924bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1924c0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x1924c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1924c4: 0x8064702  j           func_191C08
    ctx->pc = 0x1924C4u;
    ctx->pc = 0x1924C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1924C4u;
    // 0x1924c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C08u, 0x1924C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1924CCu;
    // 0x1924cc: 0x0  nop
    ctx->pc = 0x1924ccu;
    // NOP
    ctx->pc = 0x1924d0u;
}
