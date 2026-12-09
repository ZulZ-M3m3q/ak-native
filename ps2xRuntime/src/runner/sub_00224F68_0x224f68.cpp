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

// Function: sub_00224F68
// Address: 0x224f68 - 0x224fa8
void sub_00224F68_0x224f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224F68_0x224f68");
#endif

    switch (ctx->pc) {
        case 0x224f90u: goto label_224f90;
        default: break;
    }

    ctx->pc = 0x224f68u;

    // 0x224f68: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224f68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224f6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224f6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224f70: 0x25ef6230  addiu       $t7, $t7, 0x6230
    ctx->pc = 0x224f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25136));
    // 0x224f74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x224f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x224f78: 0x25ee0050  addiu       $t6, $t7, 0x50
    ctx->pc = 0x224f78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x224f7c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x224f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x224f80: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x224f80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x224f84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x224f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f88: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224F88u;
    SET_GPR_U32(ctx, 31, 0x224F90u);
    ctx->pc = 0x224F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F88u;
    // 0x224f8c: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224F88u, 0x224F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224F90u;
label_224f90:
    // 0x224f90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f94: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x224f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224f98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x224f98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224f9c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x224F9Cu;
    ctx->pc = 0x224FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F9Cu;
    // 0x224fa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x224FA4u;
    // 0x224fa4: 0x0  nop
    ctx->pc = 0x224fa4u;
    // NOP
    ctx->pc = 0x224fa8u;
}
