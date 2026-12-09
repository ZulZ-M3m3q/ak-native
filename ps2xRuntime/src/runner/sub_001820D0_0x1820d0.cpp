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

// Function: sub_001820D0
// Address: 0x1820d0 - 0x182118
void sub_001820D0_0x1820d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001820D0_0x1820d0");
#endif

    switch (ctx->pc) {
        case 0x1820f0u: goto label_1820f0;
        default: break;
    }

    ctx->pc = 0x1820d0u;

    // 0x1820d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1820d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1820d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1820d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1820d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1820d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1820dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1820dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1820e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1820e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1820e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1820e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1820e8: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x1820E8u;
    SET_GPR_U32(ctx, 31, 0x1820F0u);
    ctx->pc = 0x1820ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1820E8u;
    // 0x1820ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x1820E8u, 0x1820F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1820F0u;
label_1820f0:
    // 0x1820f0: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1820f0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1820f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1820f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1820f8: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x1820f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x1820fc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1820fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x182100: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182100u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182104: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182104u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18210c: 0x806323e  j           func_18C8F8
    ctx->pc = 0x18210Cu;
    ctx->pc = 0x182110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18210Cu;
    // 0x182110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C8F8u, 0x18210Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182114u;
    // 0x182114: 0x0  nop
    ctx->pc = 0x182114u;
    // NOP
    ctx->pc = 0x182118u;
}
