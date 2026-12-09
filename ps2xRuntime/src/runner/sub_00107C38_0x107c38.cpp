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

// Function: sub_00107C38
// Address: 0x107c38 - 0x107c98
void sub_00107C38_0x107c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107C38_0x107c38");
#endif

    switch (ctx->pc) {
        case 0x107c68u: goto label_107c68;
        case 0x107c70u: goto label_107c70;
        case 0x107c84u: goto label_107c84;
        default: break;
    }

    ctx->pc = 0x107c38u;

    // 0x107c38: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x107c38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x107c3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107c3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x107c40: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107c40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107c44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x107c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x107c48: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x107c48u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x107c4c: 0x25ef9c9c  addiu       $t7, $t7, -0x6364
    ctx->pc = 0x107c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941852));
    // 0x107c50: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x107c50u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x107c54: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x107c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x107c58: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x107c58u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x107c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x107c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c60: 0xc041e5a  jal         func_107968
    ctx->pc = 0x107C60u;
    SET_GPR_U32(ctx, 31, 0x107C68u);
    ctx->pc = 0x107C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C60u;
    // 0x107c64: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x107C60u, 0x107C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C68u;
label_107c68:
    // 0x107c68: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x107C68u;
    SET_GPR_U32(ctx, 31, 0x107C70u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x107C68u, 0x107C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C70u;
label_107c70:
    // 0x107c70: 0x8e0700e4  lw          $a3, 0xE4($s0)
    ctx->pc = 0x107c70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x107c74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c78: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x107c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107c7c: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x107C7Cu;
    SET_GPR_U32(ctx, 31, 0x107C84u);
    ctx->pc = 0x107C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C7Cu;
    // 0x107c80: 0x2406fff1  addiu       $a2, $zero, -0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x107C7Cu, 0x107C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C84u;
label_107c84:
    // 0x107c84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x107c84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107c88: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x107c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x107c8c: 0x8063ede  j           func_18FB78
    ctx->pc = 0x107C8Cu;
    ctx->pc = 0x107C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C8Cu;
    // 0x107c90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    sub_0018FB78_0x18fb78(rdram, ctx, runtime); return;
    ctx->pc = 0x107C94u;
    // 0x107c94: 0x0  nop
    ctx->pc = 0x107c94u;
    // NOP
    ctx->pc = 0x107c98u;
}
