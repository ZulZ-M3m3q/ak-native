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

// Function: sub_00192BC0
// Address: 0x192bc0 - 0x192c08
void sub_00192BC0_0x192bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192BC0_0x192bc0");
#endif

    switch (ctx->pc) {
        case 0x192be0u: goto label_192be0;
        default: break;
    }

    ctx->pc = 0x192bc0u;

    // 0x192bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192bc4: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x192bc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x192bc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192bcc: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x192bccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x192bd0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192bd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192bd8: 0xc06c330  jal         func_1B0CC0
    ctx->pc = 0x192BD8u;
    SET_GPR_U32(ctx, 31, 0x192BE0u);
    ctx->pc = 0x192BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192BD8u;
    // 0x192bdc: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0CC0u, 0x192BD8u, 0x192BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192BE0u;
label_192be0:
    // 0x192be0: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x192be0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x192be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192be8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192be8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192bec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192bf0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x192bf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x192bf4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x192bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x192bf8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x192bf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x192bfc: 0x8064702  j           func_191C08
    ctx->pc = 0x192BFCu;
    ctx->pc = 0x192C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192BFCu;
    // 0x192c00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C08u, 0x192BFCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x192C04u;
    // 0x192c04: 0x0  nop
    ctx->pc = 0x192c04u;
    // NOP
    ctx->pc = 0x192c08u;
}
