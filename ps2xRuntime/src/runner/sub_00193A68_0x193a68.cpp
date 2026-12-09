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

// Function: sub_00193A68
// Address: 0x193a68 - 0x193ac8
void sub_00193A68_0x193a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193A68_0x193a68");
#endif

    switch (ctx->pc) {
        case 0x193a7cu: goto label_193a7c;
        case 0x193aa0u: goto label_193aa0;
        case 0x193ab0u: goto label_193ab0;
        default: break;
    }

    ctx->pc = 0x193a68u;

    // 0x193a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x193a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x193a6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193a70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x193a74: 0xc065068  jal         func_1941A0
    ctx->pc = 0x193A74u;
    SET_GPR_U32(ctx, 31, 0x193A7Cu);
    ctx->pc = 0x193A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A74u;
    // 0x193a78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1941A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1941A0u, 0x193A74u, 0x193A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A7Cu;
label_193a7c:
    // 0x193a7c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x193a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x193a80: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x193a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x193a84: 0x25ef8aa8  addiu       $t7, $t7, -0x7558
    ctx->pc = 0x193a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937256));
    // 0x193a88: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x193a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x193a8c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x193a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x193a90: 0x8deeba98  lw          $t6, -0x4568($t7)
    ctx->pc = 0x193a90u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BA98u));
    // 0x193a94: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x193a94u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x193a98: 0xc065636  jal         func_1958D8
    ctx->pc = 0x193A98u;
    SET_GPR_U32(ctx, 31, 0x193AA0u);
    ctx->pc = 0x193A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A98u;
    // 0x193a9c: 0xae0e0030  sw          $t6, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1958D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1958D8u, 0x193A98u, 0x193AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193AA0u;
label_193aa0:
    // 0x193aa0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x193aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x193aa4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x193aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193aa8: 0xc06dace  jal         func_1B6B38
    ctx->pc = 0x193AA8u;
    SET_GPR_U32(ctx, 31, 0x193AB0u);
    ctx->pc = 0x193AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193AA8u;
    // 0x193aac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6B38u, 0x193AA8u, 0x193AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193AB0u;
label_193ab0:
    // 0x193ab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ab4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x193ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x193ab8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193ab8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193abc: 0x8064f8e  j           func_193E38
    ctx->pc = 0x193ABCu;
    ctx->pc = 0x193AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193ABCu;
    // 0x193ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193E38u, 0x193ABCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x193AC4u;
    // 0x193ac4: 0x0  nop
    ctx->pc = 0x193ac4u;
    // NOP
    ctx->pc = 0x193ac8u;
}
