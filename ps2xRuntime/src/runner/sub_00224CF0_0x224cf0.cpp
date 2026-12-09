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

// Function: sub_00224CF0
// Address: 0x224cf0 - 0x224d28
void sub_00224CF0_0x224cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224CF0_0x224cf0");
#endif

    switch (ctx->pc) {
        case 0x224d10u: goto label_224d10;
        default: break;
    }

    ctx->pc = 0x224cf0u;

    // 0x224cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224cf4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224cf8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x224cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x224cfc: 0x25ef64d8  addiu       $t7, $t7, 0x64D8
    ctx->pc = 0x224cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25816));
    // 0x224d00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x224d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x224d04: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x224d04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x224d08: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224D08u;
    SET_GPR_U32(ctx, 31, 0x224D10u);
    ctx->pc = 0x224D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224D08u;
    // 0x224d0c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224D08u, 0x224D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224D10u;
label_224d10:
    // 0x224d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d14: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x224d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224d18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x224d18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224d1c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x224D1Cu;
    ctx->pc = 0x224D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224D1Cu;
    // 0x224d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x224D24u;
    // 0x224d24: 0x0  nop
    ctx->pc = 0x224d24u;
    // NOP
    ctx->pc = 0x224d28u;
}
