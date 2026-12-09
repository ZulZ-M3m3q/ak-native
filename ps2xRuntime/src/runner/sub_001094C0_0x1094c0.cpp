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

// Function: sub_001094C0
// Address: 0x1094c0 - 0x109520
void sub_001094C0_0x1094c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001094C0_0x1094c0");
#endif

    switch (ctx->pc) {
        case 0x1094f0u: goto label_1094f0;
        case 0x1094f8u: goto label_1094f8;
        case 0x10950cu: goto label_10950c;
        default: break;
    }

    ctx->pc = 0x1094c0u;

    // 0x1094c0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1094c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1094c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1094c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1094c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1094c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1094cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1094ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1094d0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1094d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1094d4: 0x25ef9d94  addiu       $t7, $t7, -0x626C
    ctx->pc = 0x1094d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942100));
    // 0x1094d8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1094d8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1094dc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1094dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1094e0: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x1094e0u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x1094e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1094e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1094e8: 0xc041e5a  jal         func_107968
    ctx->pc = 0x1094E8u;
    SET_GPR_U32(ctx, 31, 0x1094F0u);
    ctx->pc = 0x1094ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1094E8u;
    // 0x1094ec: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x1094E8u, 0x1094F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1094F0u;
label_1094f0:
    // 0x1094f0: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x1094F0u;
    SET_GPR_U32(ctx, 31, 0x1094F8u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x1094F0u, 0x1094F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1094F8u;
label_1094f8:
    // 0x1094f8: 0x8e0700e4  lw          $a3, 0xE4($s0)
    ctx->pc = 0x1094f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x1094fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1094fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109500: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x109500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109504: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x109504u;
    SET_GPR_U32(ctx, 31, 0x10950Cu);
    ctx->pc = 0x109508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109504u;
    // 0x109508: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x109504u, 0x10950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10950Cu;
label_10950c:
    // 0x10950c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10950cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109510: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x109510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x109514: 0x8063ede  j           func_18FB78
    ctx->pc = 0x109514u;
    ctx->pc = 0x109518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109514u;
    // 0x109518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    sub_0018FB78_0x18fb78(rdram, ctx, runtime); return;
    ctx->pc = 0x10951Cu;
    // 0x10951c: 0x0  nop
    ctx->pc = 0x10951cu;
    // NOP
    ctx->pc = 0x109520u;
}
