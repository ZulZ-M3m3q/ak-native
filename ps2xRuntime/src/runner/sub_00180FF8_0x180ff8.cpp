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

// Function: sub_00180FF8
// Address: 0x180ff8 - 0x181048
void sub_00180FF8_0x180ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180FF8_0x180ff8");
#endif

    ctx->pc = 0x180ff8u;

    // 0x180ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180ffc: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x180ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x181000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181004: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x181004u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x181008: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x181008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18100c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18100cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x181010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181014: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x181014u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x181018: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x181018u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x18101c: 0x8061bc6  j           func_186F18
    ctx->pc = 0x18101Cu;
    ctx->pc = 0x181020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18101Cu;
    // 0x181020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186F18u, 0x18101Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181024u;
    // 0x181024: 0x0  nop
    ctx->pc = 0x181024u;
    // NOP
    // 0x181028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18102c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18102cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181034: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x181034u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x181038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18103c: 0x8061bb6  j           func_186ED8
    ctx->pc = 0x18103Cu;
    ctx->pc = 0x181040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18103Cu;
    // 0x181040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186ED8u, 0x18103Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181044u;
    // 0x181044: 0x0  nop
    ctx->pc = 0x181044u;
    // NOP
    ctx->pc = 0x181048u;
}
