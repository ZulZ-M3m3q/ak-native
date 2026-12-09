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

// Function: sub_00191DB8
// Address: 0x191db8 - 0x191e00
void sub_00191DB8_0x191db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191DB8_0x191db8");
#endif

    switch (ctx->pc) {
        case 0x191dd8u: goto label_191dd8;
        default: break;
    }

    ctx->pc = 0x191db8u;

    // 0x191db8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191dbc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x191dbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x191dc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x191dc4: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x191dc4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x191dc8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x191dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x191dcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x191dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191dd0: 0xc06c214  jal         func_1B0850
    ctx->pc = 0x191DD0u;
    SET_GPR_U32(ctx, 31, 0x191DD8u);
    ctx->pc = 0x191DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DD0u;
    // 0x191dd4: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0850u, 0x191DD0u, 0x191DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DD8u;
label_191dd8:
    // 0x191dd8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x191dd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x191ddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191de0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191de0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191de4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x191de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191de8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x191de8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x191dec: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x191decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x191df0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x191df0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x191df4: 0x8064702  j           func_191C08
    ctx->pc = 0x191DF4u;
    ctx->pc = 0x191DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DF4u;
    // 0x191df8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C08u, 0x191DF4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x191DFCu;
    // 0x191dfc: 0x0  nop
    ctx->pc = 0x191dfcu;
    // NOP
    ctx->pc = 0x191e00u;
}
