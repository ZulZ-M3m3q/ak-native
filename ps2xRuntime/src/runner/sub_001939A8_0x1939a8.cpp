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

// Function: sub_001939A8
// Address: 0x1939a8 - 0x193a08
void sub_001939A8_0x1939a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001939A8_0x1939a8");
#endif

    switch (ctx->pc) {
        case 0x1939bcu: goto label_1939bc;
        case 0x1939e0u: goto label_1939e0;
        case 0x1939f0u: goto label_1939f0;
        default: break;
    }

    ctx->pc = 0x1939a8u;

    // 0x1939a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1939a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1939ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1939acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1939b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1939b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1939b4: 0xc065030  jal         func_1940C0
    ctx->pc = 0x1939B4u;
    SET_GPR_U32(ctx, 31, 0x1939BCu);
    ctx->pc = 0x1939B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939B4u;
    // 0x1939b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1940C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1940C0u, 0x1939B4u, 0x1939BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939BCu;
label_1939bc:
    // 0x1939bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1939bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1939c0: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1939c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1939c4: 0x25ef8aa8  addiu       $t7, $t7, -0x7558
    ctx->pc = 0x1939c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937256));
    // 0x1939c8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1939c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1939cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1939ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1939d0: 0x8deeba98  lw          $t6, -0x4568($t7)
    ctx->pc = 0x1939d0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BA98u));
    // 0x1939d4: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x1939d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x1939d8: 0xc065636  jal         func_1958D8
    ctx->pc = 0x1939D8u;
    SET_GPR_U32(ctx, 31, 0x1939E0u);
    ctx->pc = 0x1939DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939D8u;
    // 0x1939dc: 0xae0e0030  sw          $t6, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1958D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1958D8u, 0x1939D8u, 0x1939E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939E0u;
label_1939e0:
    // 0x1939e0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1939e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1939e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1939e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1939e8: 0xc06dace  jal         func_1B6B38
    ctx->pc = 0x1939E8u;
    SET_GPR_U32(ctx, 31, 0x1939F0u);
    ctx->pc = 0x1939ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939E8u;
    // 0x1939ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6B38u, 0x1939E8u, 0x1939F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939F0u;
label_1939f0:
    // 0x1939f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1939f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1939f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1939f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1939f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1939f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1939fc: 0x8064f8e  j           func_193E38
    ctx->pc = 0x1939FCu;
    ctx->pc = 0x193A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939FCu;
    // 0x193a00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193E38u, 0x1939FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x193A04u;
    // 0x193a04: 0x0  nop
    ctx->pc = 0x193a04u;
    // NOP
    ctx->pc = 0x193a08u;
}
