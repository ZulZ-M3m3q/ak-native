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

// Function: sub_00224EF8
// Address: 0x224ef8 - 0x224f38
void sub_00224EF8_0x224ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224EF8_0x224ef8");
#endif

    switch (ctx->pc) {
        case 0x224f20u: goto label_224f20;
        default: break;
    }

    ctx->pc = 0x224ef8u;

    // 0x224ef8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224efc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224efcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224f00: 0x25ef63f0  addiu       $t7, $t7, 0x63F0
    ctx->pc = 0x224f00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25584));
    // 0x224f04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x224f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x224f08: 0x25ee0048  addiu       $t6, $t7, 0x48
    ctx->pc = 0x224f08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
    // 0x224f0c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x224f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x224f10: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x224f10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x224f14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x224f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f18: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224F18u;
    SET_GPR_U32(ctx, 31, 0x224F20u);
    ctx->pc = 0x224F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F18u;
    // 0x224f1c: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224F18u, 0x224F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224F20u;
label_224f20:
    // 0x224f20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x224f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224f28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x224f28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224f2c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x224F2Cu;
    ctx->pc = 0x224F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F2Cu;
    // 0x224f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x224F34u;
    // 0x224f34: 0x0  nop
    ctx->pc = 0x224f34u;
    // NOP
    ctx->pc = 0x224f38u;
}
