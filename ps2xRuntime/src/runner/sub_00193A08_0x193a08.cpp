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

// Function: sub_00193A08
// Address: 0x193a08 - 0x193a68
void sub_00193A08_0x193a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193A08_0x193a08");
#endif

    switch (ctx->pc) {
        case 0x193a1cu: goto label_193a1c;
        case 0x193a40u: goto label_193a40;
        case 0x193a50u: goto label_193a50;
        default: break;
    }

    ctx->pc = 0x193a08u;

    // 0x193a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x193a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x193a0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193a10: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x193a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x193a14: 0xc065030  jal         func_1940C0
    ctx->pc = 0x193A14u;
    SET_GPR_U32(ctx, 31, 0x193A1Cu);
    ctx->pc = 0x193A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A14u;
    // 0x193a18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1940C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1940C0u, 0x193A14u, 0x193A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A1Cu;
label_193a1c:
    // 0x193a1c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x193a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x193a20: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x193a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x193a24: 0x25ef8aa8  addiu       $t7, $t7, -0x7558
    ctx->pc = 0x193a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937256));
    // 0x193a28: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x193a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x193a2c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x193a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x193a30: 0x8deeba98  lw          $t6, -0x4568($t7)
    ctx->pc = 0x193a30u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BA98u));
    // 0x193a34: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x193a34u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x193a38: 0xc065636  jal         func_1958D8
    ctx->pc = 0x193A38u;
    SET_GPR_U32(ctx, 31, 0x193A40u);
    ctx->pc = 0x193A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A38u;
    // 0x193a3c: 0xae0e0030  sw          $t6, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1958D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1958D8u, 0x193A38u, 0x193A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A40u;
label_193a40:
    // 0x193a40: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x193a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x193a44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x193a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a48: 0xc06dace  jal         func_1B6B38
    ctx->pc = 0x193A48u;
    SET_GPR_U32(ctx, 31, 0x193A50u);
    ctx->pc = 0x193A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A48u;
    // 0x193a4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6B38u, 0x193A48u, 0x193A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A50u;
label_193a50:
    // 0x193a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x193a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x193a58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193a58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193a5c: 0x8064f8e  j           func_193E38
    ctx->pc = 0x193A5Cu;
    ctx->pc = 0x193A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A5Cu;
    // 0x193a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193E38u, 0x193A5Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x193A64u;
    // 0x193a64: 0x0  nop
    ctx->pc = 0x193a64u;
    // NOP
    ctx->pc = 0x193a68u;
}
