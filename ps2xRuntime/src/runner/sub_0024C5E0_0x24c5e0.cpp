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

// Function: sub_0024C5E0
// Address: 0x24c5e0 - 0x24c630
void sub_0024C5E0_0x24c5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C5E0_0x24c5e0");
#endif

    switch (ctx->pc) {
        case 0x24c604u: goto label_24c604;
        default: break;
    }

    ctx->pc = 0x24c5e0u;

    // 0x24c5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24c5e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c5e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24c5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24c5ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24c5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24c5f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24c5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5f4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24c5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24c5f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24c5f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5fc: 0xc09319e  jal         func_24C678
    ctx->pc = 0x24C5FCu;
    SET_GPR_U32(ctx, 31, 0x24C604u);
    ctx->pc = 0x24C600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C5FCu;
    // 0x24c600: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C678u, 0x24C5FCu, 0x24C604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C604u;
label_24c604:
    // 0x24c604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c608: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24c608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24c60c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24c60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c610: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c610u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c614: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24c614u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c618: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24c618u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c61c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24c61cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x24c620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c624: 0x8067c36  j           func_19F0D8
    ctx->pc = 0x24C624u;
    ctx->pc = 0x24C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C624u;
    // 0x24c628: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0D8u, 0x24C624u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24C62Cu;
    // 0x24c62c: 0x0  nop
    ctx->pc = 0x24c62cu;
    // NOP
    ctx->pc = 0x24c630u;
}
