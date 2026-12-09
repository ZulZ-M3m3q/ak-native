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

// Function: sub_00224FC8
// Address: 0x224fc8 - 0x225008
void sub_00224FC8_0x224fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224FC8_0x224fc8");
#endif

    switch (ctx->pc) {
        case 0x224ff0u: goto label_224ff0;
        default: break;
    }

    ctx->pc = 0x224fc8u;

    // 0x224fc8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224fcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224fccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224fd0: 0x25ef63f0  addiu       $t7, $t7, 0x63F0
    ctx->pc = 0x224fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25584));
    // 0x224fd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x224fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x224fd8: 0x25ee0048  addiu       $t6, $t7, 0x48
    ctx->pc = 0x224fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
    // 0x224fdc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x224fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x224fe0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x224fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x224fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x224fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224fe8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224FE8u;
    SET_GPR_U32(ctx, 31, 0x224FF0u);
    ctx->pc = 0x224FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224FE8u;
    // 0x224fec: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224FE8u, 0x224FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FF0u;
label_224ff0:
    // 0x224ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ff4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x224ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224ff8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x224ff8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224ffc: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x224FFCu;
    ctx->pc = 0x225000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224FFCu;
    // 0x225000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x225004u;
    // 0x225004: 0x0  nop
    ctx->pc = 0x225004u;
    // NOP
    ctx->pc = 0x225008u;
}
