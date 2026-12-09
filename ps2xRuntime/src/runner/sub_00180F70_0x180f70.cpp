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

// Function: sub_00180F70
// Address: 0x180f70 - 0x180ff8
void sub_00180F70_0x180f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180F70_0x180f70");
#endif

    ctx->pc = 0x180f70u;

    // 0x180f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180f7c: 0x8062252  j           func_188948
    ctx->pc = 0x180F7Cu;
    ctx->pc = 0x180F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180F7Cu;
    // 0x180f80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188948u, 0x180F7Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x180F84u;
    // 0x180f84: 0x0  nop
    ctx->pc = 0x180f84u;
    // NOP
    // 0x180f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180f94: 0x8062268  j           func_1889A0
    ctx->pc = 0x180F94u;
    ctx->pc = 0x180F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180F94u;
    // 0x180f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1889A0u;
    sub_001889A0_0x1889a0(rdram, ctx, runtime); return;
    ctx->pc = 0x180F9Cu;
    // 0x180f9c: 0x0  nop
    ctx->pc = 0x180f9cu;
    // NOP
    // 0x180fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180fac: 0x80618b2  j           func_1862C8
    ctx->pc = 0x180FACu;
    ctx->pc = 0x180FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180FACu;
    // 0x180fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1862C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1862C8u, 0x180FACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x180FB4u;
    // 0x180fb4: 0x0  nop
    ctx->pc = 0x180fb4u;
    // NOP
    // 0x180fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180fbc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x180fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x180fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180fc4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x180fc4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x180fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180fcc: 0x8062284  j           func_188A10
    ctx->pc = 0x180FCCu;
    ctx->pc = 0x180FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180FCCu;
    // 0x180fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A10u, 0x180FCCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x180FD4u;
    // 0x180fd4: 0x0  nop
    ctx->pc = 0x180fd4u;
    // NOP
    // 0x180fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180fdc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x180fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x180fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180fe4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x180fe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x180fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180fec: 0x8061b96  j           func_186E58
    ctx->pc = 0x180FECu;
    ctx->pc = 0x180FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180FECu;
    // 0x180ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186E58u, 0x180FECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x180FF4u;
    // 0x180ff4: 0x0  nop
    ctx->pc = 0x180ff4u;
    // NOP
    ctx->pc = 0x180ff8u;
}
