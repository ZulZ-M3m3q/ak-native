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

// Function: sub_00192CF8
// Address: 0x192cf8 - 0x192d40
void sub_00192CF8_0x192cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192CF8_0x192cf8");
#endif

    switch (ctx->pc) {
        case 0x192d18u: goto label_192d18;
        default: break;
    }

    ctx->pc = 0x192cf8u;

    // 0x192cf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192cfc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x192cfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x192d00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192d04: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x192d04u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x192d08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192d0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d10: 0xc06c37a  jal         func_1B0DE8
    ctx->pc = 0x192D10u;
    SET_GPR_U32(ctx, 31, 0x192D18u);
    ctx->pc = 0x192D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D10u;
    // 0x192d14: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0DE8u, 0x192D10u, 0x192D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192D18u;
label_192d18:
    // 0x192d18: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192d18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x192d1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192d20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192d24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192d28: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x192d28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x192d2c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x192d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x192d30: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x192d30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x192d34: 0x8064702  j           func_191C08
    ctx->pc = 0x192D34u;
    ctx->pc = 0x192D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D34u;
    // 0x192d38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C08u, 0x192D34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x192D3Cu;
    // 0x192d3c: 0x0  nop
    ctx->pc = 0x192d3cu;
    // NOP
    ctx->pc = 0x192d40u;
}
